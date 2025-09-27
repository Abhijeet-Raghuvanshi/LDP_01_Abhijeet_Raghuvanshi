/**
 * @file : bitwise_code_02.c
 * @brief : Demonstration of bitwise operators with small introduction of Win32 SDK technology in C.	
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 28 Sept 2025
 */


#include<stdio.h>		// Header files

// Constants and macros
#define WS_NONE 0X00000000
#define WS_BORDER 0X00000001
#define WS_CLOSE_BUTTON 0X00000002
#define WS_MAXIMISE_BUTTON 0X00000004
#define WS_MINIMISE_BUTTON 0X00000008
#define WS_CAPTION_BAR 0X00000010
#define WS_BLACK_BACKGROUND 0X00000020
#define WS_WHITE_BACKGROUND 0X00000040
#define WS_GRAY_BACKGROUND 0X00000080

// Global variable definition
int my_windows_style = WS_NONE;

// Entry point function
int main(void)
{
	// Code

	my_windows_style = WS_CAPTION_BAR | WS_WHITE_BACKGROUND;

	if(my_windows_style & WS_BORDER)
	{
		printf("Window will have border.\n");
	}

	if(my_windows_style & WS_CAPTION_BAR)
	{
		printf("My window will have caption bar\n");
	}


	// Giving values to my_window_style
	my_windows_style = WS_CLOSE_BUTTON | WS_BORDER |WS_MINIMISE_BUTTON | WS_MAXIMISE_BUTTON | WS_BLACK_BACKGROUND;


	if(my_windows_style & WS_CLOSE_BUTTON)
	{
		printf("My window will have close button\n");
	}

	if(my_windows_style & WS_MAXIMISE_BUTTON)
	{
		printf("My window will have maximise button\n");
	}

	if(my_windows_style & WS_BLACK_BACKGROUND)
	{
		printf("My window will have a black background.\n");
	}

	if(my_windows_style & WS_GRAY_BACKGROUND)
	{
		printf("My window will have a gray background\n");
	}

	// return success
	return(0);

}