/**
 * @file : MergeSortWithDynamicMemoryAllocation.c
 * @brief : Implementation of merge sort using dynamic memory allocation.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright :
 * @date : 17 Dec 2025 (Wednesday) - 06:50 PM
 */

// Headers 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Global function definition
void MergeSort(int *arr, int start, int end);
void Merge(int *arr, int start, int mid, int end);

// Local variable definition
int LEFT[100000000];
int RIGHT[100000000];

// Entry point function
int main(void)
{
	// Local variable definition 
	int NrElements = 0;
	int *arr = NULL;

	// code

	// Taking number of elements from user
	printf("Enter number of elements : ");
	scanf("%d", &NrElements);

	// Error checking
	if(NrElements < 2)
	{
		fprintf(stderr, "ERROR : Number of elements must be at least 2 and greater than 2.\n");
		return(1);
	}


	arr = (int*) calloc(NrElements, sizeof(int));

	// Error checking
	if(NULL == arr)
	{
		fprintf(stderr,"ERROR: Out of Memory\n");
		return(1);
	}

	// ALL is good

	// Taking random values as input for array
	srand(time(0));

	for(int le = 0; le < NrElements; le++)
	{
		arr[le] = rand() % 100000000 + 1;
	}

	// Printing unsorted array
	printf("\n\n");

	/*printf("Array befor Merge Sort : \n");

	for(int le = 0; le < NrElements; le++)
	{
		// Loop body
		printf("%d\t", arr[le]);
	}*/

	// calling Merge Sort
	printf("\n\nSorting...\n");

	time_t start_time = time(0);

	MergeSort(arr, 0, (NrElements));		//***********

	time_t end_time = time(0);

	double time_diff = difftime(end_time,start_time);

	// Printing the time required for sorting
	printf("\nStart Time : %ld\n", (long)start_time);
	printf("End Time : %ld\n", (long)end_time);

	// Printing difference
	printf("Time difference %0.02f seconds", time_diff);


	// Printing Sorted array
	/*printf("\n\nSorted Array : \n");

	for(int le = 0; le < NrElements; le++)
	{
		printf("%d\t", arr[le]);
	}*/

	printf("\n\n");

	// Free the allocated memory
	if(NULL != arr)
	{
		free(arr);
		arr = NULL;
	}

	return(0);
}


// MergeSort() function definition
void MergeSort(int *arr, int start, int end)
{
	// Code
	if(start < end)
	{
		int mid = (start + end) / 2;

		MergeSort(arr,start,mid);		// Recursive call to traverse in left sub array
		MergeSort(arr, mid + 1, end);	// Recursive call to traverse in right sub array

		Merge(arr, start, mid, end); 	// Calling merge to for sorting
	}
}


// Merge() function definition
void Merge(int *arr, int start, int mid, int end)
{
	// Code

	// Calculating elements for left and right sub arrays
	int NrElementsOfLeft = mid - start + 1;
	int NrElementsOfRight = end - mid;

	// Filling into arrays 

	for(int le = 0; le < NrElementsOfLeft; le++) 		// For left array
	{
		// Loop body
		LEFT[le] = arr[start + le];
	}

	for(int le = 0; le < NrElementsOfRight; le++)		// For right array
	{
		// Loop body
		RIGHT[le] = arr[mid + le + 1];
	}

	// Local variables
	int leftIndex = 0;			// Traverse in left array
	int rightIndex = 0;			// Traverse in right array
	int index = start;			// For compariasion

	// Sorting
	while(leftIndex < NrElementsOfLeft && rightIndex < NrElementsOfRight)
	{
		// Loop body
		if(LEFT[leftIndex] <= RIGHT[rightIndex])		// Condition to sort elements in ascending order
		{
			arr[index] = LEFT[leftIndex];
			leftIndex++;
		}

		else
		{
			arr[index] = RIGHT[rightIndex];
			rightIndex++;
		}

		index++;
	}

	// Loop to sort the remaining elements in Left array
	while(leftIndex < NrElementsOfLeft)
	{
		arr[index] = LEFT[leftIndex];
		leftIndex++;
		index++;
	}

	// Loop to sort the remining elements in Right array
	while(rightIndex < NrElementsOfRight)
	{
		arr[index] = RIGHT[rightIndex];
		rightIndex++;
		index++;
	}
}