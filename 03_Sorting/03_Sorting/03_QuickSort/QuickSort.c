/**
 * @file : QuickSort.c
 * @brief : Implementation of Quick Sort using Array.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 06 Dec 2025 (Saturday) - 11:20 PM
 */

// Header files
#include <stdio.h>

// Global function Declaration 
void QuickSort(int *arr, int start, int end);
int Partition(int *arr, int start, int end);

// Entry point function
int main(void)
{
	// Local variable definition
	int nr_elements = 0;
	

	// Code

	printf("Enter the number of elements : ");
	scanf("%d", &nr_elements);

	int arr[nr_elements];

	printf("\nEnter %d Elements in array : \n", nr_elements);

	for(int le = 0; le < nr_elements; le++)
	{
		scanf("%d", &arr[le]);
	}

	int start = 0;
	//int end = nr_elements - 1;

	printf("\n\nElements Before Quick Sort : \n");

	for(int le = 0; le < nr_elements; le++)
	{
		printf("%d\t", arr[le]);
	}

	QuickSort(arr, start, nr_elements);

	// Result 
	printf("\n\nElements after Quick Sort : \n");

	for(int le = 0; le < nr_elements; le++)
	{
		printf("%d\t", arr[le]);
	}

	// Return Success
	return(0);
}



// QuickSort Function definition
void QuickSort(int *arr, int start, int end)
{
	// Code 
	if(start < end)
	{
		int mid = Partition(arr, start, end);
		QuickSort(arr, start, mid - 1);
		QuickSort(arr, mid + 1, end);
	}
}


// Partition Function definition
int Partition(int *arr, int start, int end)
{
	// Local Variable definition 
	int pivot = arr[end];
	int ile = start - 1;

	for(int ole = start; ole < end; ole++)
	{
		if(arr[ole] <= pivot)
		{
			ile = ile + 1;

			int temp = arr[ile];
			arr[ile] = arr[ole];
			arr[ole] = temp;
		}
	}

	int temp = arr[ile + 1];
	arr[ile + 1] = arr[end];
	arr[end] = temp;

	return ( ile + 1);
}