/**
 * @name : set_nth_bit.c
 * @brief : A program to set the nth bit of an integer (turn it into 1) using bitwise OR with mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 03 Oct 2025 (Friday) - 11:25 PM
 */

// Header files
#include <stdio.h>

// define mask for set the bit
#define SET	0x01

// Entry point function 
int main(void)
{
	// Code 

	// Local variable definition
	int inum, pos;

	printf("Enter a number : ");
	scanf("%d", &inum);

	printf("Enter the position to set the bit (0 - based index) : ");
	scanf("%d", &pos);

	int mask = SET << pos;
	int result = inum | mask;

	printf("Number after turning ON bit %d : %d(0x%x)\n", pos, result, result);

	return(0);
}