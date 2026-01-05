/**
 * @file : ExpressionInterpreter_Part1(I).c
 * @brief : Source code file for the helper function of project Expression Interpreter (Part 1).
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 Dec 2025 (Friday) - 08:33 PM
*/

/*
Description :

	Module I :
		- Get string input expression from user and display the output
*/

// Headers
#include <stdio.h>
#include <stdlib.h>
#include "ExpressionInterpreter_Part1(I).h"
#include "doublyCircularLinkedList.h"

// Helper function definition 

extern  void*  	xmalloc_M(size_t nrbytes)
{
	// Code

	void* 	p = (void*) malloc(nrbytes);

	// Error checking
	if(NULL == p)
	{
		fprintf(stderr, "ERROR: Out Of Memory.\n");
		exit(FAILURE);
	}

	// All is good
	return(p);
}

extern  pqueue_t  CreateQueue()
{
	// Code

	// Creating Queue
	pqueue_t 	queue = mvqueue_CreateQueue();

	// return queue
	return(queue);
}

extern  void  	mvStringSeparator(char *String, pqueue_t queue)
{
	// Code

	// Local variables
	int ole = 0;
	int pos = 0;
	int i = 0;


	while(String[ole] != '\0')
	{
		char subString[100];
		i = pos;

		for(int ile = ole; (String[ile] != ' ') && (String[ile] != '\0'); ile++)
		{
			subString[pos] = String[ile];
			ole++;
			pos++;
		}

		subString[pos] = '\0';

		mvStringTokenization(queue, subString);
		ole++;
	}

}


extern 	void 	mvStringTokenization(pqueue_t queue, char* token)
{
	// Code

	// Enqueue token inside queue

	mvqueue_Enqueue(queue, token);

}

extern  void  	mvPrintToken(pqueue_t queue)
{
	// Code
	mvqueue_PrintQueue(queue, printdata);
}

extern  void  	printdata(data_t data)
{
	// Code
	
	//fprintf(stdout,"printing\t");

	//fprintf(stdout, "{%s}", data);

}

extern  void  	mvDestroy(pqueue_t queue)
{
	// Code

	mvqueue_DestroyQueue(&queue);
}