/**
 * @file : extract_digit_and_form_new_string.c 
 * @brief : A C program which extract digits and form a new string/number.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 23 Dec 2025 (Tuesday) - 11:54 PM
*/

/*
Description : 

	- extracting digits and form a new string/number
*/

// Headers
#include <stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	char str[200], digits[100];
	int le = 0, j = 0;

	// Code
	printf("Enter main string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		if(str[le] >= '0' && str[le] <= '9')
		{
			digits[j] = str[le];
			j++;
		}

		le++;
	}

	digits[j] = '\0';

	printf("Digits extracted : %s", digits);

	// returning success
	return(0);
}