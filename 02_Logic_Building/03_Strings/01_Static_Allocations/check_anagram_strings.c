/**
 * @file : check_anagram_strings.c 
 * @brief : A C program to check if two strings are anagram or not (ignore spaces and case).
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 02:53 PM
*/

/*
Description : 

	- Count frequency of character from both strings
	- Compare frequency table
*/

// Header
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str1[200], str2[200];
	int freq1[256] = {0}, freq2[256] = {0};
	int le = 0;

	// Code

	// String inputs
	printf("Enter first string : ");
	fgets(str1, sizeof(str1), stdin);

	printf("\nEnter second string : ");
	fgets(str2, sizeof(str2), stdin);

	while(str1[le] != '\0')
	{
		if(str1[le] != '\0')
			freq1[(unsigned char)str1[le]]++;

		le++;
	}

	le = 0;

	while(str2[le] != '\0')
	{
		if(str2[le] != '\0')
			freq2[(unsigned char)str2[le]]++;

		le++;
	}

	for(le = 0; le < 256; le++)
	{
		// Loop body

		if(freq1[le] != freq2[le])
		{
			printf("Not Anagram");
			return(0);
		}
	}

	printf("Anagram");

	// Returning success
	return(0);
}