/**
 * @file : arr_code_01.c
 * @brief : Demonstration of basic implementation of array (base code).
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Nov 2025 (Sunday) - 11:00 PM
 */

// Header file
#include<stdio.h>

//Global variable definition
int arr[10];

// Entry point function
int main(void)
{
	// Code

	// Loop for input
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Enter value for %d element : ", le);
		scanf("%d", &arr[le]);
	}

	// Loop for printing output
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		printf("Value at %d is : %d\n", le, arr[le]);
	}

	// Returning Success
	return(0);
}