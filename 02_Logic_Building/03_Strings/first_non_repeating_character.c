/**
 * @file : first_non_repeating_character.c 
 * @brief : A C program to print the first non - repeating character from a string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 12:32 PM
*/

/*
Description:

	- Count frequency
	- Check first character with frequency = 0
*/

// Header
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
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

	le = 0;

	while(str[le] != '\0')
	{
		if(freq[(unsigned char)str[le]] == 1)
		{
			printf("First non repeating character: %c", str[le]);
			return(0);
		}

		le++;
	}

	printf("No unique character found");

	// Returning success
	return(0);
}

