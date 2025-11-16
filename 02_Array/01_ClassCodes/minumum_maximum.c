/**
 * @file : minimum_maximum.c
 * @brief : This program prints the minimum and the maximum value from the given array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Nov 2025 (Sunday) - 11:10 PM
 */ 

// Header files
#include<stdio.h>

// Global variable definition
int arr[10];
int min;
int max;

// Entry Point Function
int main(void)
{
	// Code

	printf("Enter 10 values for 10 elements : \n");

	// Input loop
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		scanf("%d", &arr[le]);
	}

	min = arr[0];		// Consider min value as value present at 0th position 
	max = arr[0];		// Consider max value as value present at 0th position 

	for(int le = 1; le < 10; le++)
	{
		if(arr[le] > max)			// Finding the maximum value throughtout the array, and updating if found
			max = arr[le];

		if(arr[le] < min)			// Finding the minimum value throughtout the array, and updating if found
			min = arr[le];
	}

	// Printing the max and min values
	printf("The minimum value is : %d\n", min);
	printf("The Maximum value is : %d\n", max);

	// Returning Success
	return(0);
}