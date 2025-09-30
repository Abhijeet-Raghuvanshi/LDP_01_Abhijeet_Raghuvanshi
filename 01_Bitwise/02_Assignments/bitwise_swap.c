/**
 * @file : bitwise_swap.c
 * @brief : Program to swap two numbers using XOR operation (without temp variable).
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 12:51 AM
 */

#include<stdio.h> 			// Header files

// Entry point function 
int main(void)
{
	// Code

	int num1, num2;

	printf("Enter two numbers : ");
	scanf("%d %d", &num1, &num2);

	printf("Before swapping : num1 = %d, num2 = %d\n", num1, num2);

	num1 = (num1 ^ num2);		// Step 1 : num1 becomes XOR of num1 and num2
	num2 = (num1 ^ num2); 		// Step 2 : num2 becomes original num1
	num1 = (num1 ^ num2);		// Step 3 : num1 becomes original num2

	printf("After swapping : num1 = %d, num2 = %d\n", num1, num2);
	return(0); 		// return success
}