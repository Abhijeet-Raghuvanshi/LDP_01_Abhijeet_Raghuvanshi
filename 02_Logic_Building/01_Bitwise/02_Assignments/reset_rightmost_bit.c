/**
 * @name : reset_rightmost_bit.c
 * @brief : Write a program to RESET the rightmost set bit (1) in an integer using bitwise mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 07 Oct 2025 (Tuesday) - 02:35 AM
 */

// Headers 
#include<stdio.h>

// defining bits
#define MASK1 0x01			// 001

// Entry Point function
int main(void)
{
	// Local variable definition
	int num = 0;
	int mask = MASK1;


	// Code 

	printf("Enter a number : ");
	scanf("%d", &num);

	int temp = num;

	while(temp != 0)
	{
		if((temp & MASK1) == 1)
		{
			num = num ^ mask;
			printf("After RESETING rightmost bit : %d(0x%x)", num, num);
			break;
		}

		else
		{
			temp = temp >> 1;
			mask = mask << 1;	
		}
		
	}

	return(0);
}