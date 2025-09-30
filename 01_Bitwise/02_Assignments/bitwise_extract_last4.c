/**
 * @file : bitwise_extract_last4.c
 * @brief : Program to turn OFF specific bit using mask and OR operation.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 12:44 AM
 */

#include<stdio.h> 			// header files

// Entry point function
int main(void)
{
	// Code

	int num, last4;

	printf("Enter a number : ");
	scanf("%d", &num);

	last4 = (num & 0xF);		// AND with 1111 (decimal 15) to get last 4 bits

	printf("Last 4 bits (in decimal(hexa decimal)) of %d : %d (%x)\n", num, last4, last4);

	return(0);
}