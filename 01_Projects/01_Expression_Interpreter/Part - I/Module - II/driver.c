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
#include "mvStringlib.h"


// Entry point function
int main(void)
{
	// Local variable definnition
	char*	String = (char*) malloc(1024);
	
	// Module I

	// Taking input expression from user
	fprintf(stdout, "Enter a string expression (with spaces) : ");
	fgets(String, 1024, stdin);

	// Reallocation of String
	String = realloc(String, mvStringLength(String) + 1);

	// Module II
	mvProcessExpression(String);

	// Freeing String
	free(String);

	// Returning success
	return(SUCCESS);
}
	