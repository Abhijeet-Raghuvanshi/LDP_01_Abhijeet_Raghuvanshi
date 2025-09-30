/**
 * @file : bitwise_check_bit.c
 * @brief : Program to check if a specific bit is set or not using mask and AND operations.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 12:39 AM
 */

#include <stdio.h>			// header files

// Entry point function
int main(void)
{
	// Code

	int num, pos;

	printf("Enter a number : ");
	scanf("%d", &num);

	printf("Enter a bit position to check (0 - based index) : ");
	scanf("%d", &pos);

	if((num & (1 << pos)) != 0)			// Check if bit is set
		printf("Bit %d is SET (1) \n", pos);

	else
		printf("Bit %d is NOT SET (1) \n", pos);

	return(0);
}