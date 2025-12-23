/**
 * @file : convert_into_lowercase.c 
 * @brief : A C program to convert a string into lowercase manually.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 03:05 PM
*/

/*
Description :

	- Convert string characters into lower case
*/

// Headers
#include <stdio.h>

// Entry Point function
int main()
{
	// Local variable definintion
	char str[400];
	int le = 0;

	// Code

	printf("Enter a String : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] >= 'A' && str[le] <= 'Z')
			str[le] = str[le] + 32;

		le++;
	}

	printf("Lowercase String : %s", str);

	// Returning Success
	return(0);
}