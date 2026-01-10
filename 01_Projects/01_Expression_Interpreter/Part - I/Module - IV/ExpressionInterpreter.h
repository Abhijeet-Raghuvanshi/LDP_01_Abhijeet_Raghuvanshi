/**
 * @file : ExpressionInterpreter.h
 * @brief : Header file for ExpressionInterpreter_Part(I) source code.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 26 Dec 2025 (Friday) - 11:47 PM
*/

/*
	Condition compilation to prevent multiple includes of this file
*/

#ifndef 	EIP_H
#define 	EIP_H

// Headers
#include "queue.h"
#include "stack.h"

// Constants and macros
#ifndef  	_RET_VALUES
#define  	_RET_VALUES

#define  	SUCCESS 	0
#define  	FAILURE 	-1

#endif  	/*	RET_VALUES	*/

// ------------------- Helper Function declaration --------------------

extern  void  	mvProcessExpression(char *String);

static  pqueue_t  mvCreateQueue();

static 	void	mvStringTokenizer(pqueue_t queue, char* String);

static  void  	mvPrintToken(pqueue_t queue);

extern  void  	printdata(data_t data);

static  void  	mvDestroyQueue(pqueue_t queue);

static  void  	mvInorderToPostorder(pqueue_t queue);

static  int  	mvPriority(char* token);

static  void    mvComparePriority(pstack_t OperatorStack, char* StackTop, char* token);

static  pstack_t  mvCreateStack();

static  int  	mvIsOperator(char* token);

static  void  	mvDestroyStack(pstack_t pstack);


#endif 		/*	EIP_H	*/
