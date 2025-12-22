/**
 * @file : count_each_characters.c 
 * @brief : A C program to count alphabets, digits, spaces and special characeters.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 22 Dec 2025 (Monday) - 11:45 PM
*/

/*
Description :

	- Scan each character.
	- Categorize it into alphabet/digit/space/special
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// local variable definition
	char str[200];
	int le = 0;
	int alph = 0;
	int digit = 0;
	int space = 0;
	int special = 0;

	// code
	printf(" Enter a String : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// Loop body

		if((str[le] >= 'a' && str[le] <= 'z') || (str[le] >= 'A' && str[le] <= 'Z'))
			alph++;

		else if(str[le] >= '0' && str[le] <= '9')
			digit++;

		else if (str[le] == ' ')
			space++;

		else
			special++;


		le++;
	} 

	printf("Alphabets : %d\nDigits : %d\nSpaces : %d\nSpecial : %d\n", alph, digit, space, special);

	// Returning success
	return(0);
}