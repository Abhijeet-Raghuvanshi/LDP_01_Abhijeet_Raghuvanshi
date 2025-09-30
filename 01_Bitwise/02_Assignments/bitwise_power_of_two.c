/**
 * @file : bitwise_power_of_two.c
 * @brief : Program to check if a number is a power of 2 using AND operation.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 01:13 AM
 */

#include<stdio.h> 			// Header file

// Entry point function
int main(void)
{
	// Code

	int num;

	printf("Enter a number : ");
	scanf("%d", &num);

	if(num > 0 && ((num & (num - 1)) == 0)) 		// power of 2 check
		printf("%d is a power of 2\n", num);

	else 
		printf("%d is NOT a power of 2\n", num);

	return(0);/**
}