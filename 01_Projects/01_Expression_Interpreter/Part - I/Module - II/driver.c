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
	char*	String = (char*) malloc(1024);
	


	//int size = 1024; 

    // Code

    // Memory allocation for String
    //String = (char *) xmalloc_M(sizeof(char));


	// Creating Queue
	pqueue_t 	queue = CreateQueue();

	// Asking for string expression
	fprintf(stdout,"Enter a string expression : ");
	fgets(String, sizeof(String), stdin);

	int ole = 0;
	int pos = 0;
	int i = 0;


	while(String[ole] != '\0')
	{
		char	subString[100];
		i = pos;

		for(int ile = ole; (String[ile] != ' ') && (String[ile] != '\0'); ile++)
		{
			subString[pos] = String[ile];
			ole++;
			pos++;
		}

		subString[pos] = '\0';
		printf("%s\n", subString);
		char*	token = (char*) malloc(100);
		int j = 0;

		for(int le = i; le <= pos; le++)
		{
			token[j] = subString[le];
			j++;
		}

		mvStringTokenization(queue, token);
		ole++;
		pos = 0;
	}


	// Calling Separator for further processing

	//mvStringSeparator(String, queue);
	


	// Calling Print for printing the tokens
	mvPrintToken(queue);

	// Destroying the data
	mvDestroy(queue);
	fprintf(stdout,"destroyed!!\n");


	// Returning success
	return(SUCCESS);
}
	