/**
 * @file : QuickSortWithDynamicMemoryAllocation.c
 * @brief : Implementation of Quick sort using dynamic memory allocation.
 * @author : Abhijeet Raghuvanshi(raghuavsnhiabhijeet6@gmail.com)
 * @Copyright : 
 * @date : 18 Dec 2025 (Thursday) - 07:30 PM
 */

// Headers 
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Constants and macros
#define		SUCCESS		0
#define 	FAILURE		1

// Global function definition 
void QuickSort(int *arr, int start, int end);
int Partition(int *arr, int start , int end);

// Entry point function
int main(void)
{
	// Local variable definition 
	int NrElements = 0;
	int *arr = NULL;

	// Code

	// Taking number of elements from user
	printf("Enter Number of elements for array : ");
	scanf("%d", &NrElements);

	// Error checking 
	if(NrElements < 2)
	{
		fprintf(stderr, "ERROR: Number of elements must be 2 or greater than 2.\n");
		return(FAILURE);
	}

	arr = (int*) calloc(NrElements,sizeof(int));

	// Error Checking
	if(arr == NULL)
	{
		fprintf(stderr,"ERROR: Out of Memory.\n");
		return(FAILURE);
	}

	// All is good

	// Taking random values as array input
	srand(time(0));

	for(int le = 0; le < NrElements; le++)
	{
		// Loop body
		arr[le] = rand() % 1000000 + 1;
	}

	// Printiong unsorted array
	//printf("\n\n");
	//printf("Array before Quick Sort : \n");
	/*for(int le = 0; le < NrElements; le++)
	{
		// Loop body
		printf("%lld\t", arr[le]);
	}*/

	// Calling quick sort function
	printf("\n");
	time_t start_time = time(0);

	printf("Sorting......\n");
	QuickSort(arr, 0, (NrElements - 1));	//*******************

	printf("Sorted!");
	time_t end_time = time(0);
	double time_diff = difftime(end_time, start_time);

	// Printing time difference
	printf("\nStarting Time : %lld", start_time);
	printf("\nEnd Time : %lld", end_time);

	printf("\nTime difference %0.02f seconds.", time_diff);

	// Printing Sorted array
	printf("\n\n");
	//printf("Array after Quick Sort : \n");
	/*for(int le = 0; le < NrElements; le++)
	{
		// Loop body
		printf("%lld\t", arr[le]);
	}*/

	printf("\n");

	// Free the allocated memory
	if(arr != NULL)
	{
		free(arr);
		arr = NULL;
	}

	return(SUCCESS);
}



// QuickSort() definition
void QuickSort(int *arr, int start, int end)
{
	// Code
	if(start < end)
	{
		// True block
		int mid = Partition(arr, start, end);

		QuickSort(arr, start, mid - 1);
		QuickSort(arr, mid + 1, end);
	}
}



// Partition() Definition
int Partition(int *arr, int start, int end)
{
	// Local variable definition
	int pivot = arr[end]; 	//*******
	int ile = start - 1;

	// Code
	for(int ole = start; ole < end; ole++)
	{
		// loop body
		if(arr[ole] <= pivot)
		{
			ile++;

			int temp = arr[ile];
			arr[ile] = arr[ole];
			arr[ole] = temp;
		}
	}

	int temp = arr[ile + 1];
	arr[ile + 1] = arr[end];
	arr[end] = temp;

	return(ile + 1);
}