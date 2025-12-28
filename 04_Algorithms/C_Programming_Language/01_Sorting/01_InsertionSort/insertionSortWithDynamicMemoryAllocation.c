/**
 * @file : insertionSortWithDynamicMemoryAllocation.c
 * @breif : Implementation of insertion sorting with dynamic memory allocation.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @copyright : -
 * @date : 17 Dec 2025 (Wednesday) - 02:39 PM
 */

// Headers 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Global function declaration 
void InsertionSort(int *arr, int start, int end);

// Entry Point function
int main(void)
{
	// local variable definition
	int NrElements = 0;
	int *arr = NULL;

	// Code

	// No. of elements from user
	printf("Enter number of elements : ");
	scanf("%d", &NrElements);

	// Error Checking
	if(NrElements < 2)
	{
		fprintf(stderr,"ERROR : Number of elements must be at least 2 or greater.\n");
		return(1);
	}

	arr = (int*)calloc(NrElements, sizeof(int));

	// Error checking
	if(arr == NULL)
	{
		fprintf(stderr, "ERROR: Out of Memory.\n");
		return(1);
	}

	// All is good

	// Filling array with random values
	srand(time(0));

	for(int le = 0; le < NrElements; le++)
	{
		arr[le] = rand() % 100000000 + 1;
	}

	// Printing unsorted array
	printf("\n\n");

	//printf("\nUnsorted array : \n");

	/*for(int le = 0; le < NrElements; le++)
	{
		printf("%ld\t", arr[le]);
	}*/

	// Calling to insertion sort
	printf("\n\nSorting.......\n");

	time_t start_time = time(0);

	InsertionSort(arr, 0, NrElements);

	time_t end_time = time(0);

	double time_diff = difftime(end_time, start_time);

	printf("\n\nStart time : %ld\n", (long)start_time);
	printf("End time : %ld\n", (long)end_time);
	printf("\nTime difference %0.02f seconds\n", time_diff);

	// Printing array after insertion sorting

	printf("Sorted\n");
	//printf("\nArray after Insertion Sorting : \n");
	/*for(int le = 0; le < NrElements; le++)
	{
		printf("%lld\t", arr[le]);
	}*/


	// Free allocated memory
	if(NULL == arr)
	{
		free(arr);
		arr = NULL;
	}

	return(0);
}


// InsertionSort definition
void InsertionSort(int *arr, int start, int end)
{
	// Code

	int key = 0;

	for(int ole = 1; ole < end; ole++)
	{
		key = arr[ole];
		int ile = ole - 1;

		while(ile >= 0 && arr[ile] >= key)
		{
			arr[ile + 1] = arr[ile];
			ile--;
		}

		arr[ile + 1] = key;
	}
}