/**
 * @file : reverse_bit_of_an_integer.c
 * @brief : a program to reverse all bits of an integer (e.g., 13 = 00001101 becomes 10110000) using bitwise operations.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 Oct 2025 (Wednesday) - 01:29 AM
 */

#include<stdio.h> 			// header files

// Entry point function
int main(void)
{
	// code

	// local variable definition
	int num = 0;
	int temp = 0;
	int result = 0;

	printf("Enter a number : ");
	scanf("%d", &num);

	while(num != 0)
	{
		temp = num & 1;
		num = num >> 1;
		result = (result << 1) | temp;
	}

	printf("The reversed binary is : %d (%X)", result, result);

	return(0);
}