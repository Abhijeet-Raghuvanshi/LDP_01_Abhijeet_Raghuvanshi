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

static  pqueue_t  CreateQueue()
{
	// Code

	// Creating Queue
	pqueue_t 	queue = mvqueue_CreateQueue();

	// return queue
	return(queue);
}

extern  void  	mvProcessExpression(char *String)
{
	// Code

	// Creating Queue
	pqueue_t t_queue = mvqueue_CreateQueue();

	// Generating token
	int String_index = 0;

	while(String[String_index] != '\0')
	{
		char* token = (char*) malloc(100);
		int t_index = 0;

		while(String[String_index] != ' ' && String[String_index] != '\0')
		{
			// Loop body 
			token[t_index] = String[String_index];
			t_index++;
			String_index++;
		}

		token[t_index] = '\0';

		mvStringTokenizer(t_queue, token);

		String_index++;
	}

	// Printing 
	mvPrintToken(t_queue);

	// Destroying 
	mvDestroy(t_queue);


}


static 	void	mvStringTokenizer(pqueue_t queue, char* token)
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

	fprintf(stdout, "{%s}", data);

}

static  void  	mvDestroy(pqueue_t queue)
{
	// Code

	mvqueue_DestroyQueue(&queue);
}