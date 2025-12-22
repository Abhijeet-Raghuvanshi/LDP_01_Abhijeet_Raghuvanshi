/**
 * @file : multiply_by_power_of_2.c
 * @brief : A program to multiply a number by 2^n using left shift operator.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 15 Nov 2025 - (Saturday) - 10:45 AM
 */

// header file 
#include<stdio.h>

// Entry point function
int main(void)
{
	// Local variable definition
	int inum = 0;
	int power_of_2 = 0;
	int result = 0;

	printf("Enter a Number : ");
	scanf("%d", &inum);

	printf("Enter the power of 2 (^n) : ");
	scanf("%d", &power_of_2);

	result = inum << power_of_2;

	printf("After multiplying %d by 2^%d : %d (%x)", inum, power_of_2, result, result);

	// Return success
	return(0);
}