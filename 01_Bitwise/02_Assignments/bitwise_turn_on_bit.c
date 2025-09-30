/**
 * @file : bitwise_turn_on_bit.c
 * @brief : Program to turn ON specific bit using mask and OR operation.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 30 Sept 2025 (Tuesday) - 05:05 PM
 */

// Header files
#include<stdio.h>

// Entry point function
int main(void)
{
	// Code

	int num, pos, result; 		// num -> input number, pos -> bit position, result -> modified number

	printf("Enter a number : ");
	scanf("%d", &num); 			// Read the number from user

	printf("Enter bit position to turn ON (0 - based index) : ");
	scanf("%d", &pos);			// Read bit position

	int mask = (1 << pos);		// Create mask with bit shifted left by 'pos' positions
	result = (num | mask);		// Turn ON the bit using OR operation

	printf("Number after turning ON bit %d : %d(0x%x)\n", pos, result, result);

	return(0);
}