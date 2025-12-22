/**
 * @file : NumberLength.c
 * @brief : A program to count digit of the given number
 * @author : Abhijeet Raghuvanshi
 * @copyright : -
 * @date : 4 Oct 2025 (Saturday) - 03:17 PM
 */

// Header
#include<stdio.h>

// Global Function declaration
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

	NumberLength(inum);			// calling countNumber function for digit counting

	// return success 
	return(0);                   
}


// countNumber function definition
void NumberLength(int number)
{
	// Local variable definition
	int num = number;
	int count = 0;

	// while loop
	while(num != 0)
	{
		// loop body

		int Quotient = num / 10;		// Calculating quotient
		num = Quotient;					// storing quotient in num
		count++;						// incrementing count 
	}

	printf("\n\n");
	printf("No. of digit in %d is : %d", number, count);	// print result
	printf("\n\n");
}