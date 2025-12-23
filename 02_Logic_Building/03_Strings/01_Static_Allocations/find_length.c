/**
 * @file : find_length.c 
 * @brief : A C program to find length of the given string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 03:50 PM
*/

/*
Decsription : 

	- Finding Length manually
*/

// Headers
#include <stdio.h>

// Entry point function 
int main()
{
	// Local variable definition
	char str[200];
	int length = 0;

	// Code

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[length] != '\0')
	{
		length++;
	}

	printf("Lenght of string is : %d\n", length - 1); 		// -1 excludes '\n'

	// Returning Success
	return(0);
}

