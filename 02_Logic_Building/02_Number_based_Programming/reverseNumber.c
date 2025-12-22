/**
 * @file : reverseNumner.c
 */

// Header file
#include <stdio.h>

// Global function declaration
int reverseNumber(int number);

// Entry point function
int main(void)
{
	// Local variable definition
	int iResult = 0;

	// Code
	iResult = reverseNumber(564298);
	printf("Reverse of 564298 is : %d", iResult);

	// Return success
	return(0);
}


// reverseNumber function definition
int reverseNumber(int number)
{
	// Local variable definition
	int iReversed = 0;

	// Code
	while(number != 0)
	{
		// Loop body 
		int Quoitent = number / 10;
		int Remainder = number % 10;
		number = Quoitent;
		iReversed = iReversed * 10 + Remainder;
	}

	// return reversed number
	return(iReversed);
}