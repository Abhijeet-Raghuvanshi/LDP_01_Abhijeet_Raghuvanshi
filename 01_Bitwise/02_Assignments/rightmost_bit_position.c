/**
 * @name : rightmost_bit_position.c
 * @brief : Write a program to find the position of the rightmost set bit (1) in an integer using bitwise mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 01:10 AM
 */


 // Header file
#include<stdio.h>

// Define mask
#define MASK 0x01 		// 001

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int num, mask = MASK, count = 0;

	printf("Enter a number : ");
	scanf("%d", &num);

	while(num != 0)
	{
		if((num & mask) == 1)
		{
			printf("The rightmost set bit (1) is found at position : %d", count);
			break;
		}

		num = num >> 1;
		count++;
	}

	return(0);
}