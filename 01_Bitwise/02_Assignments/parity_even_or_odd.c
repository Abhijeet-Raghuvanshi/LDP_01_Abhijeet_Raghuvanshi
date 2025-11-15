/**
 * @file : parity_even_or_odd.c
 * @brief : A program to check whether a number has even parity or odd parity (based on count of set bits).
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 14 Nov 2025 (Friday) - 11:05 PM
 */

// Header file
#include<stdio.h>

// Enter point function
int main(void)
{
	// Local variable definition
	int inum = 0;
	int count = 0;

	printf("Enter a Number : ");
	scanf("%d", &inum);

	int temp = inum;

	while(inum != 0)
	{
		if((inum & 1) == 1)
			count++;

		inum = inum >> 1;
	}

	if(count % 2 == 0)
		printf("%d has a even parity", temp);

	else 
		printf("%d has a odd parity", temp);

	// Returning success
		return(0);
}