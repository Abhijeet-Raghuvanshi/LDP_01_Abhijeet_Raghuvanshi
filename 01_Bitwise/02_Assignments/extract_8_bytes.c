/**
 * @file : extract_8_bytes.c
 * @brief : a program to extract a specific byte (8 bits) from a 32-bit integer using mask and shift operations
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 Oct 2025 (Wednesday) - 12:55 AM
 */

#include<stdio.h> 			// header files

// Entry point function
int main(void)
{
	// Code

	int num = 0;
	int position = 0;
	int extract;

	printf("Enter a integer of 32 bit : ");
	scanf("%d", &num);

	printf("Enter a specific position of a byte to extract (0 - 3) : ");
	scanf("%d", &position);


	extract = ((num >> (position * 8)) & 0xFF);		// AND with 1111 1111 to get 8 bits

	printf("Last 4 bits (in decimal(hexa decimal)) of %d : %d (%x)\n", num, extract, extract);

	return(0);
}