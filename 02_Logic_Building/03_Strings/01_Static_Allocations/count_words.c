/**
 * @file : count_words.c 
 * @brief : A C program to count number of words in a string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 03:42 PM
*/

/*
Description : 

	- A new word starts from space
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// local variable definition
	char str[200];
	int le = 0, words = 0;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// Loop body
		if((str[le] != ' ') && (str[le + 1] == ' ' || str[le + 1] == '\0'))
			words++;

		le++;
	}

	printf("Total words : %d", words);

	// Returning success
	return(0);
}