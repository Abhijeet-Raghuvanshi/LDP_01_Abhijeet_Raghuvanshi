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

#include "doublyCircularLinkedList.h"
#include "queue.h"
#include "ExpressionInterpreter_Part1(I).h"


// Entry point function
int main(void)
{
	// Local variable definnition
	char String[1024];
	//int size = 1024; 

    // Code

    // Memory allocation for String
    //String = (char *) xmalloc_M(sizeof(char));


	// Asking for string expression
	fprintf(stdout,"Enter a string expression : ");
	fgets(String, sizeof(String), stdin);
	

	// Creating Queue
	pqueue_t 	queue = CreateQueue();


	// Calling Separator for further processing
	fprintf(stdout,"1\n");

	mvStringSeparator(String, queue);
	
	fprintf(stdout,"2\n");


	// Calling Print for printing the tokens
	mvPrintToken(queue);
	fprintf(stdout,"3\n");

	// Destroying the data
	mvDestroy(queue);
	fprintf(stdout,"destroyed!!\n");


	// Returning success
	return(SUCCESS);
}
	