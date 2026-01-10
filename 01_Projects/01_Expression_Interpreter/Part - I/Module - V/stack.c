/**
 * @file : stack.c
 * @brief : Implementation of stack source code for Expression interpreter.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 Jan 2026 (Thursday) - 11:55 AM
*/

// Headers 
#include <stdio.h>

#include "stack.h"

// Helper function
extern 		pstack_t 	mvstack_CreateStack()
{
	// Code
	return(mvdcll_CreateDCLL());
}

extern  	status_t 	mvstack_Push(pstack_t stack, data_t newdata)
{
	// Code
	return(mvdcll_InsertFront(stack, newdata));
}

extern  	data_t 		mvstack_Pop(pstack_t stack)
{
	// Code 
	return(mvdcll_RemoveFront(stack));
}

extern  	data_t  	mvstack_Peek(pstack_t stack)
{
	// Code
	return(mvdcll_DataAt(stack, 0));
}

extern void mvstack_Print(pstack_t stack, PRINTFUNC printproc)
{
	// Code
	return(mvdcll_PrintDCLL(stack, printproc));
} 

extern void mvstack_Destroy(ppstack_t pstack)
{
	// Code
	return(mvdcll_DestroyDCLL(pstack));
}