/**
 * @file : remove_a_characte.c 
 * @brief : A C program which remove a character entered by user from string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 10:04 PM
*/

/*
Description : 

	- Removing a character entered by user from string
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// local variable definition
	char str[200], ch;
	int le = 0, j = 0;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	printf("Enter a character to remove : ");
	scanf("%c", &ch);

	while(str[le] != '\0')
	{
		if(str[le] != ch)
		{
			str[j] = str[le];
			j++; 
		}

		le++;
	}

	str[j] ='\0';

	printf("Updated String : %s", str);

	// return success
	return(0);
}