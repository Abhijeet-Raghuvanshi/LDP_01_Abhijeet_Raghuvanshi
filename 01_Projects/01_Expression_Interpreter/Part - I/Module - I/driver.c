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

	int 	stringLength;
    char	*pstring = NULL;

    // Code

	// taking length input from user 
	fprintf(stdout,"Enter string length : ");
	scanf("%d", &stringLength);

	getchar();

	// Calling xmalloc() for memory allocation 

	pstring = (char*) malloc(stringLength);

	// Asking for string expression
	fprintf(stdout,"Enter a string expression : ");
	fgets(pstring, stringLength, stdin);

	// Printing expression
	fprintf(stdout,"Entered string : ");
	fprintf(stdout, "%s", pstring);

	// Destroying allocated memory
	free(pstring);
	pstring = NULL;


	// Returning success
	return(0);
}
	