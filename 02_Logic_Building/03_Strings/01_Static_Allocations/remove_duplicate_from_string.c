/**
 * @file : remove_duplicate_from_string.c 
 * @brief : A C program to remove duplicate character from a string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 12:47 AM
*/

/*
Description :

	- Keep the first occurrence
	- Remove repeated ones
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int freq[256] = {0};
	int le = 0, j = 0;

	// Code

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// Loop body
		if(freq[(unsigned char)str[le]] == 0)
		{
			freq[(unsigned char)str[le]] = 1;
			str[j] = str[le];
			j++;
		}

		le++;
	}

	str[j] ='\0';

	printf("After removing all the duplicates : %s\n", str);

	// Returning success
	return(0);
}