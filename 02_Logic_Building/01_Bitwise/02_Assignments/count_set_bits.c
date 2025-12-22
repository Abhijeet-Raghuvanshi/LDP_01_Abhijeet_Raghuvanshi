/**
 * @name : count_set_bits.c
 * @brief : Write a program to count how many bits are set (1) in a given integer using bitwise operations.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 12:50 AM
 */

// Header files
#include <stdio.h>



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
