/**
 * @file : mvStringlib.c 
 * @brief : Implementation of String Library source code.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 jan 2025 (Thursday) - 12:51 AM
*/

// Headers
#include "mvStringlib.h"

// Helper Function definition
extern 	int 	mvStringLength(char* String)
{
	// Code

	// local variable definition
	int length = 0;

	while(String[length] != '\0')
	{
		// Loop body 
		length++;
	}

	return(length);
}

