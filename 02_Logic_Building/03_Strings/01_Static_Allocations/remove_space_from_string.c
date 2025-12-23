/**
 * @file : remove_space_from_string.c 
 * @brief : C program to remove space from string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 22 Dec 2025 (Monday) - 11:26 PM
*/

/*

Description : 
	
	- Accept the string with spaces.
	- Remove spaces by shifting non - space characters left
	- Print updated sting without spaces.
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Local variable definition
	char str[200];
	int le = 0, j = 0;

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	// Process : Skip spaces while copying the characters
	while(str[le] != '\0')
	{
		if(str[le] != ' ')
		{
			str[j] = str[le];
			j++;
		}

		le++;
	}

	str[j] = '\0';		// End the string correctly

	printf("String without spaces : %s", str);

	// Returning success
	return(0);
}