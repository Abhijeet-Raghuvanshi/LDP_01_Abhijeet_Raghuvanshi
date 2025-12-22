/**
 * @file : bitwise_toggle_bit.c
 * @brief : Program to toggle (flip) a specific bit using  XOR operation.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 12:30 AM
 */

#include<stdio.h>			// Header files

// Entry point function
int main(void)
{
	// Code
	int num, pos, result;

	printf("Enter a number : ");
	scanf("%d", &num); 			// Read number

	printf("Enter a bit position to toggle (0 - based index) : ");
	scanf("%d", &pos); 			// Read the bit position

	int mask = (1 << pos); 		// Create mask for bit position
	result = (num ^ mask);		// Toggle the bit using XOR

	printf("Number after toggling bit %d : %d\n", pos, result);

	return(0);
}