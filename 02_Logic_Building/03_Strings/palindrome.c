/**
 * @file : palindrome.c 
 * @brief : A C program to check if a string is a palindrome (ignore spaces & case)
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 12:12 AM
*/

/*
Description :

	- Remove Spaces
	- convert to lower case
	- Compare from both ends
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[400], clean[400];
	int le = 0, j = 0, left = 0, right;

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	// Remove spaces and conver to lower case
	while(str[le] != '\0')
	{
		// Loop body

		if(str[le] != ' ' && str[le] != '\n')
		{
			if(str[le] >= 'A' && str[le] <= 'Z')
				clean[j] = str[le] + 32;
			else 
				clean[j] = str[le];

			j++;
		}

		le++;
	}

	clean[j] = '\0';

	right = j - 1;

	//printf(str);
	// printf(clean);

	// Palindrome logic
	while(left < right)
	{
		if(clean[left] != clean[right])
		{
			printf("Not Palindrome");
			return(0);
		}

		left++;
		right--;
	}

	printf("Palindrome");

	// Returning Success
	return(0);
}
