/**
 * @file : character_with_max_frequency.c
 * @brief : A C program to find character with maximum frequency.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 08:23 PM
*/

/*
Description : 

	- Finding character with maximum frequency
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int freq[256] = {0};
	int le = 0;
	int max = 0;
	char maxChar;

	// Code

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		freq[(unsigned char)str[le]]++;
		le++;
	}

	for(le = 0; le < 256; le++)
	{
		// Loop body
		if(freq[le] > max)
		{
			max = freq[le];
			maxChar = le;
		}
	}

	printf("Maximum occurring character : %c (%d times)", maxChar, max);

	// Returning success
	return(0);
}