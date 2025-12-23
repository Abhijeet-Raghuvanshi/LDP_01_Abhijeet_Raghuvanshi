/**
 * @file : replace_space_with_hypen.c 
 * @brief : A C program which replace every space in a string with '-'.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 08:43 PM
*/

/*
Description : 

	- Replacing spaces with -> '-'
*/

// headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definiton
	char str[200];
	int le = 0;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// Loop body
		if(str[le] == ' ')
			str[le] = '-';

		le++;
	}

	printf("Updated string : %s", str);

	// Returning Success
	return(0);
}