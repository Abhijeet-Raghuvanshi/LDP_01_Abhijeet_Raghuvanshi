/**
 * @file : sentence_to_Title_case.c 
 * @brief : A C program convert sentence to Title case.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 Dec 2025 (Wednesday) - 12:11 AM
*/

/*
Description : 

	- convert sentence to Title case.
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200];
	int le = 0;

	// Code
	printf("Enter main string : ");
	fgets(str, sizeof(str), stdin);

	if(str[le] >= 'a' && str[le] <= 'z')
		str[le] = str[le] - 32;

	le++;

	while(str[le] != '\0')
	{
		if(str[le] == ' ' && (str[le + 1] >= 'a' && str[le + 1] <= 'z'))
			str[le + 1] = str[le + 1] - 32;

		le++;
	}

	printf("Title Case : %s", str);

	// Returning Success
	return(0);
}
