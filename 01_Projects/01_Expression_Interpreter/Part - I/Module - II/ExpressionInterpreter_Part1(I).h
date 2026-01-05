/**
 * @file : ExpressionInterpreter_Part1(I).h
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
//#include "doublyCircularLinkedList.h"
#include "queue.h"

// Constants and macros
#ifndef  	_RET_VALUES
#define  	_RET_VALUES

#define  	SUCCESS 	0
#define  	FAILURE 	-1

#endif  	/*	RET_VALUES	*/


// ------------------- Helper Function declaration --------------------
extern  void*  	xmalloc_M(size_t nrbytes);

extern  pqueue_t  CreateQueue();

extern  void	mvStringSeparator(char *String, pqueue_t queue);

extern 	void	mvStringTokenization(pqueue_t queue, char* token);

extern  void  	mvPrintToken(pqueue_t queue);

extern  void  	printdata(data_t data);

extern  void  	mvDestroy(pqueue_t queue);


#endif 		/*	EIP_H	*/
