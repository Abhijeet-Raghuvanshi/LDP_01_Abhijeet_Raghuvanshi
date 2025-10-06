/**
 * @name : toggle_nth_bit.c
 * @brief : Write a program to toggle (flip) the nth bit of an integer using XOR with mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 12:23 AM
 */

// Header files
#include<stdio.h>

// define mask
#define MASK 0x01


// Entry point function
int main(void)
{
	// Code
	int num, pos, result;

	printf("Enter a number : ");
	scanf("%d", &num); 			// Read number

	printf("Enter a bit position to toggle (0 - based index) : ");
	scanf("%d", &pos); 			// Read the bit position

	int mask = (MASK << pos);
	result = (num ^ mask);		// Toggle the bit using XOR

	printf("Number after toggling bit %d : %d\n", pos, result);

	return(0);
}