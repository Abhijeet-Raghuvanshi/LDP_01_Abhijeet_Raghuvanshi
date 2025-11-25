/**
 * @file : MergeSort.c
 * @brief : Implementation of Merge Sorting using array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 Nov 2025 (Monday) - 01:25 PM
 */

// Header file
#include<stdio.h>

// Global function declaration
void MergeSort(int *arr, int start, int end);
void Merge(int *arr, int start, int mid, int end);

// Global variable definition
int number_of_elements;

// Entry Point Function
int main(void)
{
	// Code
	printf("\n---------------- Merge Sort -----------------\n");

	printf("Enter Number of Elements for array : ");
	scanf("%d", &number_of_elements);

	int arr[number_of_elements];
	int start = 0;
	int end = number_of_elements - 1;

	// Input loop
	for(int le = 0; le < number_of_elements; le++)
	{
		// Loop body
		printf("Enter value for %d element : ", le);
		scanf("%d", &arr[le]);
	}

	MergeSort(arr, start, end);

	// Output loop
	printf("\n---------------- Sorted Array -------------------\n");

	for(int le = 0; le < number_of_elements; le++)
	{
		printf("%d\t", arr[le]);
	}

	// Returning Success
	return (0);

}


// Function definition
void MergeSort(int *arr, int start, int end)
{
	// Code

	if(start < end)
	{
		int mid = (start + end) / 2;
		MergeSort(arr, start, mid);
		MergeSort(arr, mid + 1, end);

		Merge(arr, start, mid, end);
	}
}


void Merge(int *arr, int start, int mid, int end)
{
	int n1 = mid - start + 1;
	int n2 = end - mid;

	int LeftArr[n1];
	int RightArr[n2];

	// For loop for Left array
	for(int le = 0; le < n1; le++)
	{
		// Loop body
		LeftArr[le] = arr[start + le];
	}

	// For loop for right array
	for(int le = 0; le < n2; le++)
	{
		// Loop body
		RightArr[le] = arr[mid + le + 1];
	}


	int left_index = 0;
	int right_index = 0;
	int index = start;

	// Loop for sorting elements
	while((left_index < n1) && (right_index < n2))
	{
		if(LeftArr[left_index] <= RightArr[right_index])
		{
			arr[index] = LeftArr[left_index];
			left_index++;
		}

		else
		{
			arr[index] = RightArr[right_index];
			right_index++;
		}

		index++;
	}


	// Loops

	while(left_index < n1)
	{
		arr[index] = LeftArr[left_index];
		left_index++;
		index++;
	}

	while(right_index < n2)
	{
		arr[index] = RightArr[right_index];
		right_index++;
		index++;
	}
}