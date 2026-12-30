#include "source.h"

/* Korsoraattori
 */
void korsoroi(char *dest, const char *src)
{
	int count = 0;

	while (*src != '\0') {
		if (*src == 'k' && *(src+1) == 's' ) {
			*dest++ = 'x';
			src++;
		}
		else if (*src == 't' && *(src+1) == 's' ) {
			*dest++ = 'z';
			src++;
		}
		else {
			*dest++ = *src;
		} 
		if (*src == ' ') {
			count++;
			if (count % 3 == 0) {
				*dest++ = 'n';
				*dest++ = 'i';
				*dest++ = 'i';
				*dest++ = 'n';
				*dest++ = 'k';
				*dest++ = 'u';
				*dest++ = ' ';
			}
			if (count % 4 == 0) {
				*dest++ = 't';
				*dest++ = 'o';
				*dest++ = 't';
				*dest++ = 'a';
				*dest++ = 'n';
				*dest++ = 'o';
				*dest++ = 'i';
				*dest++ = 'n';
				*dest++ = ' ';
			}
		}
		src++;
	}

	*dest = '\0';
}
