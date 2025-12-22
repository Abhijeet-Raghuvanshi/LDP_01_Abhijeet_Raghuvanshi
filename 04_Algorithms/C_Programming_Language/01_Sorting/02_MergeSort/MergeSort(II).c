/**
 * @file : MergeSort(II).c
 * @brief : Implementation of Merge Sort using array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 26 Nov 2025 (Wednesday) - 01:35 PM
 */

// Header file 
#include<stdio.h>			// Standard I/O library

// Global function declaration
void MergeSort(int *arr, int start, int end);				// Function for division
void Merge(int *arr, int start, int mid, int end);			// Function for sorting


// Entry point function
int main(void)
{
	// Local variable declaration 
	int number_of_elements = 0;

	// Code 
	printf("\n----------------- Merge Sort -----------------\n");
	printf("Enter number of elements for array : ");
	scanf("%d", &number_of_elements);

	// Initializing array
	int arr[number_of_elements];

	// loop for taking input from user
	for(int le = 0; le < number_of_elements; le++)
	{
		// Loop body 
		printf("Enter value for element %d : ", le);
		scanf("%d", &arr[le]);
	}

	// starting and ending index of array
	int start = 0;
	int end = number_of_elements - 1;

	// Calling MergeSort function 
	MergeSort(arr, start, end);

	printf("\n--------------- Sorted Array ---------------\n");

	// Loop for showing output
	for(int le = 0; le < number_of_elements; le++)
	{
		// Loop body
		printf("%d\t", arr[le]);
	}

	// Returning success
	return(0);

}


// Function definition
void MergeSort(int *arr, int start, int end)
{
	// Code

	if(start < end)
	{
		int mid = (start + end) / 2;

		// Calling function recursively
		MergeSort(arr, start, mid);
		MergeSort(arr, mid + 1, end);

		// Calling Merge function for sorting
		Merge(arr, start, mid, end);
	}
}



void Merge(int *arr, int start, int mid, int end)
{
	// Code

	int n1 = mid - start + 1;			// for number of elements in left array
	int n2 = end - mid;					// for number of elements in right array

	// Initializing Left and right array
	int LeftArr[n1];
	int RightArr[n2];

	// loop for taking input in both the array
	for(int le = 0; le < n1; le++)
	{
		// Loop body
		LeftArr[le] = arr[start + le];
	}

	for(int le = 0; le < n2; le++)
	{
		// Loop body
		RightArr[le] = arr[mid + le + 1];
	}

	// Local variable definition
	int left_index = 0;
	int right_index = 0;
	int index = start;

	// While loop for sorting
	while ((left_index < n1) && (right_index < n2))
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

	while(left_index < n1)			// For left Array
	{
		arr[index] = LeftArr[left_index];
		left_index++;
		index++;
	}

	while(right_index < n2)			// For Right array
	{
		arr[index] = RightArr[right_index];
		right_index++;
		index++;
	}
}