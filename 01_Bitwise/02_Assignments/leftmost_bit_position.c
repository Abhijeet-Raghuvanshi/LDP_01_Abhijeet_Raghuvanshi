/**
 * @name : leftmost_bit_position.c
 * @brief : Write a program to find the position of the leftmost set bit (1) in an integer using bitwise mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 07 Oct 2025 (Tueday) - 02:02 AM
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


	while(!(count < 0))
	{
		if((result & MASK) == 1)
		{
			printf("The leftmost set bit (1) found at position : %d", (count - 1));
			break;
		}

		else
			count--;
	}

	return(0);
}