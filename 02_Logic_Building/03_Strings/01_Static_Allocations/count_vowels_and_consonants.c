/**
 * @file : count_vowels_and_consonants.c 
 * @brief : A C program that counts vowels and consonants from a string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 03:30 PM
*/

/*
Description: 

	- Count vowel and consonsants from string
*/

// Headers
#include <stdio.h>

// Entry point funtion
int main()
{
	// Local variable definition
	char str[200];
	int le = 0;
	int vowels = 0;
	int consonants = 0;

	// Code
	printf("Enter a string : ");
	fgets(str, sizeof(str), stdin);

	while(str[le] != '\0')
	{
		// Loop body 
		if((str[le] >= 'a' && str[le] <= 'z') || (str[le] >= 'A' && str[le] <= 'Z'))
		{
			if(str[le] == 'a' || str[le] == 'e' || str[le] == 'i' || str[le] == 'o' || str[le] == 'u' ||
				str[le] == 'A' || str[le] == 'E' || str[le] == 'I' || str[le] == 'O' || str[le] == 'U')
				vowels++;

			else
				consonants++;
		} 

		le++;
	}

	printf("Vowels : %d\nConsonants : %d\n", vowels, consonants);

	// Returning Success
	return(0);
}