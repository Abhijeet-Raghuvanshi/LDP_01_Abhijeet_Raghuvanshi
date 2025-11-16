/**
 * @file : InsertionSort.c
 * @brief : Implementation of insertion sorting using array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 Nov 2025 (Sunday) - 11:25 PM
 */ 

// Header file
#include <stdio.h>

// Global variable definition
void InsertionSort(int *arr, int length);

// Global Variable definition
int arr[10];

// Entry Point function
int main(void)
{
	// Code

	printf("Enter 10 values for array : \n");

	// Loop for input values
	for(int le = 0; le < 10; le++)
	{
		// Loop body
		scanf("%d", &arr[le]);
	}

	printf("\n");

	InsertionSort(arr, 10);

	printf("Sorted array : \t");

	for(int le = 0; le < 10; le++)
	{
		printf("%d\t", arr[le]);
	}

	// Returning success
	return(0);
}


// InsertionSort() definition
void InsertionSort(int *arr, int length)
{
	// Local variable definition
	int key = 0;
	int ile = 0;
	int ole = 0;

	for(ole = 1; ole < length; ole++)
	{
		key = arr[ole];
		ile = ole - 1;

		while((ile >= 0) && (arr[ile] > key))
		{
			arr[ile + 1] = arr[ile];
			ile--;
		}

		arr[ile + 1] = key;
	}
}