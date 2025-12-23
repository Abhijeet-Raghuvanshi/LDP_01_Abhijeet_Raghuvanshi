/**
 * @file : longest_word_in_string.c 
 * @brief : A C program which find and print the longest word in a given string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 11:33 PM
*/

/*
Description : 

	- Finding and printing the longest word in a string.
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200], longest[200];
	int le = 0, j = 0, maxLen = 0, curLen = 0, start = 0;

	// Code
	printf("Enter main string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] != ' ' && str[le] != '\n')
			curLen++;

		else
		{
			if(curLen > maxLen)
			{
				maxLen = curLen;
				start = le - curLen;
			}

			curLen = 0;
		}

		le++;
	}

	for(le = 0; le < maxLen; le++)
	{
		longest[le] = str[start + le];
	}

	longest[maxLen] = '\0';

	printf("Longest words : %s", longest);

	// Returning Success
	return(0);
}
