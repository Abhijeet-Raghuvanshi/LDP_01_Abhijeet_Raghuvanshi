/**
 * @file : driver.c
 * @brief : driver file to implement the source file of project.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 26 Dec 2025 (Friday) - 11:56 PM
*/

// Headers
#include <stdio.h>
#include <stdlib.h>
#include "ExpressionInterpreter_Part1(I).h"


// Entry point function
int main(void)
{
	// Local variable definnition
	char* String = (char*) malloc(1024); 

	// Module I
    // Code

	// Asking for string expression
	fprintf(stdout,"Enter a string expression : ");
	fgets(String, 1024, stdin);

	// Printing expression
	fprintf(stdout,"Entered string : ");
	fprintf(stdout, "%s", String);

	// Free the allocated space
	free(String);
	String = NULL;

	// Returning success
	return(SUCCESS);
}
	