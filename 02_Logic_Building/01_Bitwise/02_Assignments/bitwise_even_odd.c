/**
 * @file : bitwise_even_odd.c
 * @brief : Program to check if number is even or odd using bitwise mask.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date - 30 sept 2025 (Tuesday) - 04:50 PM
 */

// Header file
#include<stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int num;

	// Prompt for user
	printf("Enter a number : ");

	// Read the number enter for user
	scanf("%d", &num);

	// Check the least significant bit (LSB) using bitwise AND with 1 
	// If result = 0 -> LSB is 0 -> Even Number
	// If result = 1 -> LSb is 1 -> Odd Number

	if((num & 1) == 0)
	{
		printf("The Number %d is Even\n", num);
	}

	else
	{
		printf("The number %d is Odd\n", num);
	}

	return(0);
}