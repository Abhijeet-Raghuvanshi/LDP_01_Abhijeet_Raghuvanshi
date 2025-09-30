/**
 * @file : bitwise_code_01.c
 * @brief : Demonstration of bitwise operators using masking in C.	
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 28 Sept 2025
 */

 #include <stdio.h>			// Headers File

// Constants and macros
#define RED_MASK 0X00000001
#define GREEN_MASK 0X00000002
#define BLUE_MASK 0X00000004
#define WHITE_MASK 0X0000008
#define BLACK_MASK 0X00000010
#define NONE_MASK 0X00000000

// Global varible definition
int color = NONE_MASK;

// Entry Point function 
int main(void)
{
	// Code
	color = RED_MASK;
	printf("Color = %x(%d)\n", color, color);

	color = GREEN_MASK;
	printf("Color = %x(%d)\n", color, color);

	color = BLUE_MASK;
	printf("Color = %x(%d)\n", color, color);

	color = RED_MASK | BLUE_MASK;
	printf("Color = %x(%d)\n", color, color);

	color = GREEN_MASK | BLACK_MASK;
	printf("Color = %x(%d)\n", color, color);

	// Return success
	return(0);
}