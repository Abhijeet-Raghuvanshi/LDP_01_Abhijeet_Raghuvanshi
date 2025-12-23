/**
 * @file : occurrences_of_substrings_in_string.c 
 * @brief : A C program which finds number of occurrences of substrings in a string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 11:20 PM
*/

/*
Description : 

	- Finding number of occerrence of substring in a string.
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200], sub[100];
	int ile, ole, count = 0, found;

	// Code
	printf("Enter main string : ");
	fgets(str, sizeof(str), stdin);

	printf("Enter sub string :");
	fgets(sub, sizeof(sub), stdin);

	for(ole = 0; str[ole] != '\0'; ole++)
	{
		found = 1;
		for(ile = 0; sub[ile] != '\0'; ile++)
		{
			if(str[ole + ile] != sub[ile])
			{
				found = 0;
				break;
			}
		}

		if(found)
			count++;
	}

	printf("Occurrence : %d", count);

	return(0);
}