#include "source.h"

/* Selection sort */
/* Parameters:
 * start: start of an array
 * size: length of an array
 */
void sort(int *start, int size)
{
	for (int i = 0; i < size; i++) {
		int temp = *(start+i);
		int index = i;

		for (int j = i; j < size; j++) {
			if (*(start+j) < temp) {
				temp = *(start+j);
				index = j;
			}
		}

		*(start+index) = *(start+i);
		*(start+i) = temp;
	}
}
