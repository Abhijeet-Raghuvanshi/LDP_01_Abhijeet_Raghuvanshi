/**
 * @file : bitwise_count_set_bits.c
 * @brief : Program to count the number of 1s (set bits) in a number.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 01:02 AM
 */

#include<stdio.h> 		// Header file

// Entry point function
int main(void)
{
	// Code
	int num, count = 0;

	printf("Enter a number : ");
	scanf("%d", &num);

	while(num > 0)		// loop until number becomes 0
	{
		if((num & 1) == 1)		// check if last bit is SET
			count++; 			// Increment counter if bit is SET

		num = (num >> 1);		// Right shifted to check next bit
	}

	printf("Number of SET bits : %d\n", count);

	return(0);
}