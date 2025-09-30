/**
 * @file : reverse_number.c
 * @brief : Implementation of C code to reverse number.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 30 sept 2025 (Tuesday) - 04:35 PM
 */

// Header Files
#include<stdio.h>

// Function declaration
int ReverseNumber(int number);

// Entry point function
int main(void)
{
	// Code 

	// Local variable definition

	int number = 0;
	int result = 0;

	number = 7328642;
	result = ReverseNumber(number);
	printf("Reverse of %d is : %d\n", number, result);

	number = 7934215;
	result = ReverseNumber(number);
	printf("Reverse of %d is : %d\n", number, result);

	number = 846782;
	result = ReverseNumber(number);
	printf("Reverse of %d is %d\n", number, result);

	// returning success
	return(0);
}

// ReverseNumber Function definition
int ReverseNumber(int number)
{
	// Code

	// Local variable definition
	int result = 0;

	// Loop
	while(0 != number)
	{
		int quotient = number / 10;
		int remainder = number % 10;

		number = quotient;

		result = result * 10 + remainder;
	}

	return(result);
}