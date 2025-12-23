/**
 * @file : remove_multiple_continous_spaces.c 
 * @brief : A C program which removes multiple continuous spaces
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 10:37 PM
*/

/*
Description : 

	- removing multiple continous spaces from string
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int le = 0, j = 0;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(!(str[le] == ' ' && 
			str[le + 1] == ' '))
		{
			str[j] = str[le];
			j++;
		}

		le++;
	}

	str[j] = '\0';

	printf("Updated string : %s", str);

	// Returning Success
	return(0);
}