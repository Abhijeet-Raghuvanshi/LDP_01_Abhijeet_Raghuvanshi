/**
 * @file : bitwise_check_bit_using_mask.c
 * @brief : a program to check whether the nth bit of a given integer is set (1) or not (0) using bitwise mask.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 3 Oct 2025 (Friday) - 09:15 PM
 */

 // HEader files
 #include<stdio.h>

 // Define mask for bit check
 #define MASK 0x01 	// 001

 // Entry point function'
 int main(void)
 {
 	// Code

 	// Local variable definition
 	int inum, pos;

 	printf("Enter a number : ");
 	scanf("%d", &inum);

 	printf("Enter the bit position to check (0 - based index) : ");
 	scanf("%d", &pos);

 	int check = MASK << pos;

 	if((inum & check) != 0)						// Check if bit is set
		printf("Bit %d is SET (1) \n", pos);

	else
		printf("Bit %d is NOT SET (0) \n", pos);

	return(0);
 } 