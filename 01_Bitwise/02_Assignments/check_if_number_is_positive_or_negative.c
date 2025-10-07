/**
 * @file : check_if_number_is_positive_or_negative.c
 * @brief : Write a program to check if a number is negative or positive by checking its sign bit using bitwise mask.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 Oct 2025 (Wednesday) - 01:45 AM
 */

// Headers
#include<stdio.h>

// defining mask
#define MASK 0x01		//001

// Entry point function
int main(void)
{
	// Local variable definition 
	int num = 0;
	int count = 0;
	int reverse = 0;
	int result = 0;

	// Code

	printf("Enter a Number : ");
	scanf("%d", &num);


	while(num != 0)
	{
		reverse = num & MASK;
		num = num >> 1;
		result = (result << 1) | reverse;
		count++;
	} 

	printf("Number Entered : %d(0x%x)\n", result, result);

	
	if((result & MASK) == 1)
	{
		printf("The number is a negative number");
	}

	else
		printf("The number is a positive number\n.");

	return(0);
}