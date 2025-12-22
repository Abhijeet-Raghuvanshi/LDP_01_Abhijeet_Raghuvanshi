/**
 * @file : factorial02.c
 * @brief : Program to determine factorial of number.
 * @author : Abhijeet RAghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @copyright : - 
 * @
*/

// Header file
#include <stdio.h>

// Global function declaration
int factorial(int number);

// Entry point function
int main(void)
{
	// Local variable definition
	int iResult;

	// Code
	iResult = factorial(5);
	printf("Factorial of 5 is : %d\n", iResult);

	iResult = factorial(9);
	printf("Factorial of 9 is : %d\n", iResult);

	iResult = factorial(6);
	printf("Factorial of 6 is : %d\n", iResult);

	// Return success 
	return(0);
}

// Function definition
int factorial(int number)
{
	// Local variable definition
	int iFactorial = 0;

	// Code
	iFactorial = 1;

	for(int le = 1; le <= number; le++)
	{
		// Loop body
		iFactorial = iFactorial * le;
	}

	// return factorial result
	return(iFactorial);
}