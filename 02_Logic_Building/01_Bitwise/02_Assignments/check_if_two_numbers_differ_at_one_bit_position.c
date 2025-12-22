/**
 * @name : check_if_two_numbers_differ_at_one_bit_position.c
 * @brief : Write a program to check if two integers differ at exactly one bit position using XOR and mask.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 04 Oct 2025 (Saturday) - 01:01 AM
 */

// Header files
#include<stdio.h>

// Entry point function
int main()
{
	// Local variable definition
	int inum1 = 0;
	int inum2 = 0;
	

	printf("Enter first number : ");
	scanf("%d", &inum1);

	printf("Enter second number : ");
	scanf("%d", &inum2);

	int result = inum1 ^ inum2;

	if(result > 0 && ((result & (result - 1)) == 0))
	{
		printf("Yes %d and %d is differ by excatly one bit", inum1, inum2);
	}

	else 
	{
		printf("No %d and %d is not differ by excatly one bit", inum1, inum2);
	}

	// End statement 
	return(0);
}