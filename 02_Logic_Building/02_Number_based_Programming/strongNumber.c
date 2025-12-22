/**
 * @file : strongNumber.c
 * @brief : Demonstration of strong number
 * @author : Abhijeet Raghuvanshi
 * @copyright : -
 * @date : 4 Oct 2025 (Saturday) - 03:01 PM
 */

// Header
#include<stdio.h>

// Global Function declaration
void strongNumber(int number);
int factorial(int number);
void NumberLength(int number);

// Entry point function
int main(void)
{
	// Local variable definition
	int inum;

	// Code

	// taking input from user
	printf("\n\n");
	printf("Enter a number : ");
	scanf("%d", &inum);

	strongNumber(inum);			// calling strongNumber for calculation
	NumberLength(inum);			// calling countNumber for digit counting

	// return success 
	return(0);                   
}

// StrongNumber function definition
void strongNumber(int number)
{
	// Local variable definition
	int UserInput = number;
	int iResult = 0;
	int num = UserInput;

	// while loop
	while(num != 0)
	{
		//loop body

		int Quotient = num / 10;			// Calculating quotient
		int remainder = num % 10;			// Calculating remainder

		num = Quotient;						// storing quotient in num

		iResult = iResult + factorial(remainder);		// calling factorial function and adding in result 
	}

	printf("\n\n");


	if(UserInput == iResult)				// checking if the result is strong number is not
	{
		// true block
		printf("%d is a Strong Number\n", number);
	}

	else
	{
		// false block
		printf("%d is not a Strong Number\n", number);
	}

}


// factorial function definition
int factorial(int number)
{
	// Local variable definition
	int inum = 0;

	inum = 1;

	// for loop
	for(int le = 1; le <= number; le++)
	{
		// loop body

		inum = inum * le; 		// Calculating factorial
	}

	return(inum);				// returning result of factorial
}


// countNumber function definition
void NumberLength(int number)
{
	// Local variable definition
	int num = number;
	int count = 0;

	while(num != 0)
	{
		int Quotient = num / 10;
		num = Quotient;
		count++;
	}

	printf("\n\n");
	printf("No. of digit in %d is : %d", number, count);
	printf("\n\n");
}