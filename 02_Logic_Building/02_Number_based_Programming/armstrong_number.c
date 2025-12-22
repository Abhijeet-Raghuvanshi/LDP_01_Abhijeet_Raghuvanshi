/**
 * @file : armstrong_number.c
 * @brief : Program to check armstrong number
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 05 Oct 2025 (Sunday) - 12:30 AM
 */

// Header
#include<stdio.h>

// Global function declaration 
void armstrongNumber(int number);
int power(int num, int limit);
int NumberLength(int num);


// Entry point function
int main(void)
{
	// Code
	int inum = 0;

	printf("Enter a number : ");
	scanf("%d", &inum);


	armstrongNumber(inum);
	return(0);
}

// Function definition 
void armstrongNumber(int number)
{
	// Local variable definition
	
	int num = number;
	int result = 0;
	int temp = num;
	int limit = NumberLength(num);

	while(temp != 0)
	{
		int Quotient = num / 10;
		int Remainder = num / 10;
		result = result + power(Remainder, limit);
		temp = Quotient;
	}
	

	if(num == number)
	{
		printf("%d is a Armstrong Number.\n", number);
	}

	else
	{
		printf("%d is not a Armstrong Number.\n", number);
	}
}


// Power function definition
int power(int num, int limit)
{
	int result = num;

		for(int le = 1; le <= limit; le++)
		{
			// loop body
			result = num * result;		// calculating
		}

	return(result);
}


// Function definition of numberlength
int NumberLength(int num)
{
	// Code
	int count = 0;

	while(num != 0)
	{
		int Quotient = num / 10;
		count++;
		num = Quotient;
	}

	return(count);
}