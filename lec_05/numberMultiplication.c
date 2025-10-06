/**
 * @file : 
 * 
 */

// header 
#include <stdio.h>

// Global function declaration 
void numberMultiplication(int num, int limit);

// Entry point function
int main(void)
{
	// Local variable definition
	int inum;
	int limit;

	// taking number input from user
	printf("Enter a number : ");
	scanf("%d", &inum);

	// taking number limit input from user
	printf("Enter a limit : ");
	scanf("%d", &limit);

	numberMultiplication(inum, limit);			// Calling numberMultiplication function 

	// return success
	return(0);
}

// Function definition
void numberMultiplication(int num, int limit)
{
	// Local variable definition
	int result = 1;

	// for loop
	for(int le = 1; le <= limit; le++)
	{
		// loop body
		result = result * num;		// calculating
	}

	printf("The result is : %d", result);
}