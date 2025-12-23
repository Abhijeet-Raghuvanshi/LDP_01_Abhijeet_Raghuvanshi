/**
 * @file : reverse_string_using_recursion.c 
 * @brief : A C program which reverse string using recursion.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 Dec 2025 (Wednesday) - 12:03 AM
*/

/*
Description : 

	- reverse string using recursion
*/

// Headers
#include <stdio.h>

// Global function declaration
void reverseRec(char *str, int start, int end);

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int length = 0;

	// Code
	printf("Enter main string : ");
	fgets(str, sizeof(str), stdin);

	while(str[length] != '\0')
		length++;

	reverseRec(str, 0, length - 2);

	printf("Reversed string : %s", str);

	// returning success
	return(0);
}

// reverseRec( ) definition
void reverseRec(char *str, int start, int end)
{
	if(start >= end)
	{
		return;
	}

	char temp = str[start];
	str[start] = str[end];
	str[end] = temp;

	reverseRec(str, start + 1, end - 1);
}