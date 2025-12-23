/**
 * @file : convert_CamelCase_string_into_snake_case.c 
 * @brief : A C program which converts CamelCase string into snake_case.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 10:56 PM
*/

/*
Description :

	- Converting CamelCase string into snake_case
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int le = 0, j = 0;
	char result[200];

	// Code
	printf("Enter a string in CamelCase: ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] >= 'A' && str[le] <= 'Z')
		{
			result[j] = '_';
			j++;
			result[j] = str[le] + 32;
		}

		else 
			result[j] = str[le];

		j++;
		le++;
	}

	result[j] = '\0';

	printf("snake_case : %s", result);

	// Returning success
	return(0);
}