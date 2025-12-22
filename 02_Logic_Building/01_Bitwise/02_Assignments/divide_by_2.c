/**
 * @file : divide_by_2.c
 * @brief : A program to divide a number by 2^n using right shift operator.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 15 Nov 2025 (Saturday) - 11:00 AM
 */

// header file
#include<stdio.h>

// Enter point function
int main(void)
{
	// Local variable definition
	int inum = 0;
	int power_of_2 = 0;
	int result = 0;

	printf("Enter a number : ");
	scanf("%d", &inum);

	printf("Enter power of 2 (^n) : ");
	scanf("%d", &power_of_2);

	result = inum >> power_of_2;			// result after dividing 2 ^ n

	printf("After dividing %d by 2^%d : %d(%x) ", inum, power_of_2, result, result);

	// returning success
	return(0);
}