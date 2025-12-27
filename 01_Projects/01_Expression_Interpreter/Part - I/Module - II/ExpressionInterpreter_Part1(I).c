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

// Helper function definition 



extern  void  	mvStringSeparator(char *String)
{
	// Code

	// Local variables
	int ole = 0;

	while(string[ole] != '\0')
	{
		char subString[100];
		int pos = 0;

		for(int ile = ole; (string[ile] != ' ') || (string[ile] != '\0'); ile++)
		{
			subString[pos] = string[ile];
			ole++;
			pos++;
		}

		subString[pos] = '\0';
		mvStringTokenization(subString);

		ole++;
	}
}


extern 	void 	mvStringTokenization(char *token)
{
	// Code

	// Creating Queue
	pqueue_t 	queue = mvqueue_CreateQueue();

	// Enqueue token inside queue
	mvqueue_Enqueue(queue, token);
}

extern  void  	mvPrintString()
{
	// Code
	mvqueue_PrintQueue(queue);
}