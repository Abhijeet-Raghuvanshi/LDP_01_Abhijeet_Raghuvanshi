/**
 * @file : factorial.c
 * @brief : a program to find factorial of a number
 * @author : Abhijeet Raghuvanshi
 * 
*/

// Header files
#include<stdio.h>

// Global function declaration
int factorial(int number);

// Entry point function
int main(void)
{
	// Local variable definition
	int iResult = 0;

	// Code
	iResult = factorial(5);

	printf("Factorial of 5 : %d\n", iResult);

	iResult = factorial(7);
	printf("Factorial of 7 : %d\n", iResult);

	iResult = factorial(2);
	printf("Factorial of 2 : %d\n", iResult);

	// Return success
	return(0);
}

// factorial function definition
int factorial(int number)
{
	// local variable definition
	int iFactorial = 0;

	// Code
	iFactorial = 1;

	for(int le = 1; le <= number; le++)
	{
		// Loop body
		iFactorial = iFactorial * le;
	}

	// Return Factorial result
	return(iFactorial);
}