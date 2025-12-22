/**
 * @name : reset_nth_bit.c
 * @brief : Write a program to clear (make 0) the nth bit of an integer using bitwise AND with inverted mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 12:23 AM
 */

// Header file
#include<stdio.h>

// Define mask
#define RESET 0x01

// Entry Point function
int main(void)
{
	// Code

	// Local variable definition
	int inum, pos, result;

	printf("Enter a number : ");
	scanf("%d", &inum);

	printf("Enter position of bit to RESET (0 - based index) : ");
	scanf("%d", &pos);

	int mask = ~ (RESET << pos);
	result = inum & mask;

	printf("Number after RESET the bit %d : %d\n", pos, result);

	return(0);
}