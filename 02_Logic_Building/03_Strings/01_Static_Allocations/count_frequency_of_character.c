/**
 * @file : count_frequency_of_characters.c
 * @brief : A C program to find the frequency of characters in a string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 22 Dec 2025 (Monday) - 11:06 PM 
*/

/*

PROBLEM STATEMENT - 

Count frequncy of each character in a given string (case sensitive).

Description :
	
	- Input a string including spaces.
	- Count how many times each character appears.
	- Display character only once with their count.
	- Case - sensitive : 'A' and 'a' are treated differently.
*/


// headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Local variable definition
	char str[200]; 				// Input string
	int freq[256] = {0};		// Frequency table for ASCII values
	int le = 0;					// Loop enumerator

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);		// safe string input

	// counting frequency of each character
	while(str[le] != '\0')
	{
		// Loop body
		freq[(unsigned char)str[le]]++;		// increment frequency
		le++;
	}

	printf("\nCharacter Frequency : \n");

	// Reset loop to display results
	le = 0;
	while(str[le] != '\0')
	{
		// Loop body
		if(freq[(unsigned char)str[le]] > 0)
		{
			printf("%c : %d\n", str[le], freq[(unsigned char) str[le]]);
			freq[(unsigned char)str[le]] = 0;		// Mark printed to avoid duplicate
		}

		le++;
	}

	// Returning Success
	return(0);
}
