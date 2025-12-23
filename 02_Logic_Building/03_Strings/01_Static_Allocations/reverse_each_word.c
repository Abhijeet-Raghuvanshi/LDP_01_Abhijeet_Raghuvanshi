/**
 * @file : reverse_each_word.c 
 * @brief : A C program which reverse each word individually from a given string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 11:42 PM
*/

/*
Description : 

	- reverse each word individually
*/

// Headers
#include <stdio.h>

// Global function declaration
void reverse(char *str, int start, int end);


// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int le = 0, start = 0;

	// Code
	printf("Enter main string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] == ' ' || str[le] == '\n')
		{
			reverse(str, start, le - 1);
			start = le + 1;
		}

		le++;
	}

	printf("String with words reversed : %s", str);

	// Returning success
	return(0);
}


// reverse() definition
void reverse(char *str, int start, int end)
{
	// Code
	while(start < end)
	{
		char temp = str[start];
		str[start] = str[end];
		str[end] = temp;

		start++;
		end--;
	}
}