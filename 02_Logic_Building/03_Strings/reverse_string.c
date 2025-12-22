/**
 * @file : reverse_string.c 
 * @brief : A C program to reverse a string manually without using strrev().
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 12:01 AM
*/

/*
Description :

	- Find length
	- Print character from end to start
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Local variable definition
	char str[200];
	int le = 0;
	int length = 0;

	// Code

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[length] != '\0')
		length++;

	printf("Reversed string : ");

	for(le = length - 1; le >= 0; le--)
	{
		printf("%c", str[le]);
	}

	// returning success 
	return(0);
}