/**
 * @file : character_appearing_only_once.c 
 * @brief : A C program which prints characters appearing only once in a given string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 08:52 PM
*/

/*
Description : 

	- Printing characters appearing only once in the given string
*/

// HEaders
#include <stdio.h>

// Entry point function
int main()
{
	// local variable definition 
	char str[200];
	int freq[256] = {0};
	int le = 0;

	// Code 

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// Loop body
		freq[(unsigned char)str[le]]++;
		le++;
	}

	printf("Unique Characters : \n");

	le = 0;
	while(str[le] != '\0')
	{
		//Loop body
		if(freq[(unsigned char)str[le]] == 1)
			printf("%c ", str[le]);

		le++;
	}

	// Returning Success
	return(0);
}