/**
 * @name : check_power_of_two.c
 * @brief : Write a program to determine whether a given number is a power of 2 using bitwise operations.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 12:41 AM
 */

// Header files
#include <stdio.h>

// define


// Entry point function
int main(void)
{
	// Code

	int num;

	printf("Enter a number : ");
	scanf("%d", &num);

	if(num > 0 && ((num & (num - 1)) == 0)) 		// power of 2 check
		printf("%d is a power of 2\n", num);

	else 
		printf("%d is NOT a power of 2\n", num);

	return(0);
}
