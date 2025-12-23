/**
 * @file : compare_strings.c 
 * @brief : A C program to compare two strings are without strcmp().
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 08:08 PM
*/

/*
Description :

	- if all cahrcter match -> equal
*/

// Headers 
#include <stdio.h>

// Entry Point function 
int main()
{
	// Local variable definition
	char str1[200], str2[200];
	int le = 0;

	// Code
	printf("Enter first String : ");
	fgets(str1, sizeof(str1), stdin);

	printf("Enter second string : ");
	fgets(str2, sizeof(str2), stdin);

	while(str1[le] != '\0' || str2[le] != '\0')
	{
		if(str1[le] != str2[le])
		{
			printf("Strings are Not Equal.\n");
			return(0);
		}

		le++;
	}

	printf("Strings are equal.\n");

	// Returning Success
	return(0);
}
