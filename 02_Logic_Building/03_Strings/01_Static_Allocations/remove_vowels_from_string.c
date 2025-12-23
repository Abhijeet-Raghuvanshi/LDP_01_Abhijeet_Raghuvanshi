/**
 * @file : character_with_max_frequency.c 
 * @brief : A C program to remove all vowels from the given string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 08:33 PM
*/

/*
Description : 

	- Removing all the vowels from the given string
*/

// Headers
#include <stdio.h>

// Entry point function 
int main(void)
{
	// Local variable definition
	char str[200];
	int le = 0, j = 0;

	// Code

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] != 'a' && str[le] != 'e' && str[le] != 'i' && str[le] != 'o' && str[le] != 'u' &&
			str[le] != 'A' && str[le] != 'E' && str[le] != 'I' && str[le] != 'O' && str[le] != 'U')
		{
			str[j] = str[le];
			j++;
		}

		le++;
	}

	str[j] = '\0';

	printf("After removing vowels : %s", str);

	// returning success
	return(0);
}
