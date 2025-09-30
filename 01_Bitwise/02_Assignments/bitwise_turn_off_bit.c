/**
 * @file : bitwise_turn_off_bit.c
 * @brief : Program to turn OFF specific bit using mask and OR operation.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 12:19 AM
 */

#include <stdio.h> 			// Header file

// Entry point function
int main(void)
{
	//Code
	int num, pos, result;	// Local variables to store input number, bit position and result

	printf("Enter a number : ");
	scanf("%d", &num);

	printf("Enter a bit position to turn OFF (0 - based index) : ");
	scanf("%d", &pos);

	int mask = ~(1 << pos); 		// Create Not mask (invert all bits except target)

	result = (num & mask);			// Clear the bit using AND wit NOT mask

	printf("Number after turning OFF bit %d : %d\n", pos, result);
	return(0);


}





	

