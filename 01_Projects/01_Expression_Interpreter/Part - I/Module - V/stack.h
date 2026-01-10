/**
 * @file : Implementation of header file for DoublyCircularLinkedList based Stackstack.h
 * @brief : Implementation of Stack header file for Expression Interpreter.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 Jan 2026 (Thursday) - 01:14 AM
*/

/*
	Conditional compilation to prevent multiple include of this header file
*/

#ifndef _STACK_H
#define _STACK_H

#include "doublycircularlinkedlist.h"

// typedefs
typedef dcll_t  stack_t;
typedef pdcll_t pstack_t;
typedef ppdcll_t ppstack_t;

// Stack Interface Functions
extern pstack_t mvstack_CreateStack();

extern status_t mvstack_Push(pstack_t stack, data_t newdata);

extern data_t mvstack_Pop(pstack_t stack);

extern data_t mvstack_Peek(pstack_t stack);

extern void mvstack_Print(pstack_t stack, PRINTFUNC printproc);

extern void mvstack_Destroy(ppstack_t pstack);

#endif /* _STACK_H */