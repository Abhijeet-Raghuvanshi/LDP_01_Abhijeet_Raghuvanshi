/**
 * @file : convert_to_uppercase.c 
 * @brief : A C program that convert the given string into uppercase manually.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 01:18 AM
*/

/*
Description :

	- Traverse string
	- Convert lowercase letters into uppercase
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int le = 0;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// loop body
		if(str[le] >= 'a' && str[le] <= 'z')
			str[le] = str[le] - 32;

		le++;
	}

	printf("Uppercase String : %s", str);

	// Returning success
	return(0);
}