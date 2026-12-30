#include "source.h"
#include <stddef.h>
/* Print string array, last element is NULL */
/* Parameters:
 * array: string array to be printed, each string on own line */
void print_strarray(char *array[])
{
	while (*array != NULL) {
		printf("%s\n", *array);
		array++;
	}
}

/* Put strings from string separated by space to a string array */
/* Parameters:
 * string: string to be cut into parts and placed into the array, 
   remember to add ending zeros '\0' for strings and NULL to the end of the whole array!
 * arr: ready-made array that the strings will be put into */
void str_to_strarray(char *string, char **arr)
{
	int i = 0;
	int j = 0;

	while (*string != '\0') {

		if (*string == ' ') {
			arr[i][j] = '\0';
			i++;
			j = 0;
			string++;
			continue;
		}

		arr[i][j] = *string;	
		j++;
		string++;
	}
	arr[i][j] = '\0';
	arr[i+1] = NULL;
}
