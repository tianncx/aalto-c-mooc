#include "source.h"
#include <ctype.h>

/* Count Alpha
 * Count number of alphabetic characters in the given string <str>,
 * and return the count
 */
int count_alpha(const char *str)
{
	int count = 0;
	while (*str) {
		if (isalpha(*(str))) {
			count++;
		}
		str++;
	}
	return count; 
}

/* Count Substring
 * Count number of occurances of substring <sub> in string <str>,
 * and return the count.
 */
int count_substr(const char *str, const char *sub)
{
	int count = 0;
	char *ptr = str;

	while (ptr = strstr(ptr, sub)) {
		count++;
		ptr++;
	}
	return count;
}
