#include "source.h"
#include <stddef.h>

/* Print string */
/* Parameters:
 * s: string to be printed */
void es_print(const char *s)
{
	while (1) {
		if (*s == '#') {
			break;
		}
		printf("%c", *s);
		s++;
	}
}

/* String length */
/* Parameters:
 * s: string to be evaluated
 * Returns: length of the string */
unsigned int es_length(const char *s)
{
	int length = 0;
	while (1) {
		if (*s == '#') {
			break;
		}
		length++;
		s++;
	}
	return length;
}

/* String copy */
/* Parameters:
 * dst: buffer to which the new string is copied
 * src: original string
 * Returns: Number of characters copied
 */
int es_copy(char *dst, const char *src)
{
	int num = 0;
	while (1) {
		*(dst+num) = *(src+num);

		if (*(src+num) == '#') {
			break;
		}
		num++;
	}
	return num;
}

/* String tokenizer */
/* Parameters:
 * s: string to be processed
 * c: character to be replaced by '#'
 * Returns: pointer to the character following the replaced character,
 *          NULL if end of string reached */
char *es_token(char *s, char c)
{
	char *ptr = s;
	while (*ptr != '#') {
		if (*ptr == c) {
			*ptr = '#';
			return ++ptr;
		}
		ptr++;
	}
	return NULL; // replace this
}
