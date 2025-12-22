/**
 * @file : factorial.c
 * @brief : Implementation of factorial code
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 30 sept 2025 (Tuesday) - 04:20 PM 
 */

// Header files
#include <stdio.h>

// Function Declarations
int Factorial(int value);

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int result = 0;

	result = Factorial(5);
	printf("Factorial of 5 is : %d\n", result);

	result = Factorial(7);
	printf("Factorial of 7 is : %d\n", result);

	result = Factorial(12);
	printf("Factorial of 12 is : %d\n", result);

	// Returning success
	return(0);
}

// Factorial function declaration
int Factorial(int value)
{
	// Code
	 int result = 0;

	 result = 1;

	 for(int le = 1; le <= value; le++)
	 {
	 	result = result * le;
	 }

	 return (result);
}