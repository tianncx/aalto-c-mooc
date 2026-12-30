#include <stdio.h>
#include "source.h"

#ifndef MAWKKE
// longer solution by Pasi

/* 03-mastermind
 */
void mastermind(const int *solution, const int *guess, char *result,
		unsigned int len)
{
	for (int i = 0; i < len; i++) {
		if ( *(guess+i) == *(solution+i)) {
			*(result+i) = '+';
		}
		else {
			int flag = 0;
			for( int j = 0; j < len; j++) {
				if (*(guess+i)== *(solution+j)) {
					flag = 1;
				}
			}

			if (flag) {
				*(result+i) = '*';
			}
			else {
				*(result+i) = '-';
			}
		}
		
	}
}
#endif
