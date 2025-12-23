/**
 * @file : sort_characters(II).c 
 * @brief : A C program to sort characters in a string alphabetically(without counting space and enter).
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 12:55 AM 
*/

/*
Description : 

	- Bubble sort method used
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// local variable definition
	char str[200];
	int le = 0, length = 0, ole, ile;
	char temp;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[length] != '\0')
	{
		// Loop body
		if(str[length] == '\n')
		{
			str[length] = '\0';
			break;
		}

		length++;
	}


	for(ole = 0; ole < length - 1; ole++)
	{
		for(ile = ole + 1; ile < length; ile++)
		{
			if(str[ole] != ' ' && str[ile] != ' ' && str[ole] > str[ile])
			{
				temp = str[ole];
				str[ole] = str[ile];
				str[ile] = temp;
			}
		}
	}

	printf("Sorted String : %s", str);

	// Returning Success
	return(0);
}