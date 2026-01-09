/**
 * @file : queue.c 
 * @brief : Implementation of source code of Queue
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Dec 2025 (Saturday) - 11:44 PM
*/

// Headers
#include <stdio.h>
#include "doublyCircularLinkedList.h"
#include "queue.h"

// Queue Interface Function Definition

extern 	pqueue_t 	mvqueue_CreateQueue()
{
	// Code
	return(mvdcll_CreateDCLL());
}

extern  status_t 	mvqueue_Enqueue(pqueue_t queue, data_t newdata)
{
	// Code


	return(mvdcll_InsertBack(queue, newdata));
}

extern  data_t 	mvqueue_Dequeue(pqueue_t queue)
{
	// Code
	return(mvdcll_RemoveFront(queue));
}

extern  void 	mvqueue_PrintQueue(pqueue_t queue, PRINTFUNC printproc)
{
	// Code

	return(mvdcll_PrintDCLL(queue, printproc));
}

extern  void 	mvqueue_DestroyQueue(ppqueue_t pqueue)
{
	// Code

	return(mvdcll_DestroyDCLL(pqueue));
}