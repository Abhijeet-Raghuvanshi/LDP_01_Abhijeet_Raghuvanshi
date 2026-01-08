/**
 * @file : ExpressionInterpreter.c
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
#include "ExpressionInterpreter.h"

// Helper function definition 

static  pqueue_t  mvCreateQueue()
{
	// Code

	// Creating Queue
	pqueue_t 	queue = mvqueue_CreateQueue();

	// return queue
	return(queue);
}

static  pstack_t  mvCreateStack()
{
	// Code

	// Creating stack
	pstack_t	stack = mvstack_CreateStack();

	// return stack
	return(stack);
}

extern  void  	mvProcessExpression(char *String)
{
	// Code

	// Creating Queue
	pqueue_t t_queue = mvCreateQueue();

	// Tokenization
	mvStringTokenizer(t_queue, String);

	// Module III
	mvInorderToPostorder(t_queue);

	// Destroying 
	mvDestroyQueue(t_queue);


}


static 	void	mvStringTokenizer(pqueue_t queue, char* String)
{
	// Code

	// Generating token
	int String_index = 0;

	while(String[String_index] != '\n')
	{
		char* token = (char*) malloc(100);
		int t_index = 0;

		while(String[String_index] != ' ' && String[String_index] != '\0' && String[String_index] != '\n')
		{
			// Loop body 
			token[t_index] = String[String_index];
			t_index++;
			String_index++;
		}

		token[t_index] = '\0';
		char* Temp = realloc(token, t_index + 1);
		token = Temp;

		mvqueue_Enqueue(queue, token);

		if(String[String_index] == '\n')
		{
			break;
		}

		String_index++;
	}

}


static  void  	mvInorderToPostorder(pqueue_t queue)
{
	// Code

	// Creating Operator stack
	pstack_t 	OperatorStack = mvCreateStack();

	// Seperating Operands and operators
	while( 0 != queue -> NrElements )
	{
		// Loop body

	 	char*	token = mvqueue_Dequeue(queue);

	 	// Checking for operator
	 	int isOperator = mvIsOperator(token);

	 	// Last step
	 	if(isOperator == 0)
	 	{
	 		// True block
	 		mvstack_Push(OperatorStack, token);
	 	}

	 	else
	 	{
	 		// False block
	 		printdata(token);
	 		free(token);
	 		token = NULL;
	 	}

	}  

	while( 0 != OperatorStack -> NrElements )
	{
		// Loop body 
		char* token = mvstack_Pop(OperatorStack);
		printdata(token);
		free(token);
		token = NULL;
	}

	// Destroying stack
	mvDestroyStack(OperatorStack);

}


static  int  	mvIsOperator(char* token)
{
	// Code

	// Checking if token is Operator or not 

	char operator = token[0];
	if(operator == '+' || operator == '-')
	{
		// true block
		return(0);
	}

	else
	{
		// False block
		return(1);
	}

}

extern  void  	mvPrintToken(pqueue_t queue)
{
	// Code
	mvqueue_PrintQueue(queue, printdata);
}

extern  void  	printdata(data_t data)
{
	// Code

	fprintf(stdout, "%s ", data);

}

static  void  	mvDestroyQueue(pqueue_t queue)
{
	// Code

	mvqueue_DestroyQueue(&queue);
}

static  void  	mvDestroyStack(pstack_t pstack)
{
	// Code
	mvstack_Destroy(&pstack);
}