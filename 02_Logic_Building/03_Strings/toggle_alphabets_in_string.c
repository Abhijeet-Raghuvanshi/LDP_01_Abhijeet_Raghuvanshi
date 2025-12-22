/**
 * @file : toggle_alphabets_in_string.c 
 * @brief : C program to toggle the case of each alphabets in a string
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 Dec 2025 (Monday) - 11:38 PM
*/

/*
Description :
	
	- Uppercase -> Lowercase
	- Lowercase -> Uppercase
*/

// headers 
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int le = 0;

	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] >= 'a' && str[le] <= 'z')
			str[le] = str[le] - 32;
		else if(str[le] >= 'A' && str[le] <= 'Z')
			str[le] = str[le] + 32;

		le++;
	}

	printf("Toggled String : %s\n", str);

	// Returning Success
	return(0);
}
