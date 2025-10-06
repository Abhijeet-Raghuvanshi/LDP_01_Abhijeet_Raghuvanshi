/**
 * @name : swapping_two_numbers.c
 * @brief : Swap Two Numbers Without Temporary Variable – Write a program to swap two numbers using XOR operation only.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 12:55 AM
 */

// Header files
#include<stdio.h>

// Entry point function
int main(void)
{
	// Code

	int num1, num2;

	printf("Enter two numbers : ");
	scanf("%d %d", &num1, &num2);

	printf("Before swapping : num1 = %d, num2 = %d\n", num1, num2);

	num1 = (num1 ^ num2);		// num1 becomes XOR of num1 and num2
	num2 = (num1 ^ num2); 		// num2 becomes original num1
	num1 = (num1 ^ num2);		// num1 becomes original num2

	printf("After swapping : num1 = %d, num2 = %d\n", num1, num2);
	return(0); 		// return success
}