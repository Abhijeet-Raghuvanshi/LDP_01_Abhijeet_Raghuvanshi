/**
 * @file : queue.h
 * @brief : Header file for the source code file of Queue.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Dec 2025 (Saturday) - 11:31 PM
*/

/*	Conditional compilation to prevent muiltiple includes of this file	*/

#ifndef 	_QUEUE_H
#define 	_QUEUE_H

// Headers
#include 	"doublyCircularLinkedList.h"

// typedefs 
typedef 	dcll_t 		queue_t;
typedef    	pdcll_t 	pqueue_t;
typedef  	ppdcll_t 	ppqueue_t;

// Queue Interface Function
extern 	pqueue_t 	mvqueue_CreateQueue();

extern  status_t	mvqueue_Enqueue(pqueue_t queue, data_t newnode);

extern 	data_t 		mvqueue_Dequeue(pqueue_t queue);

extern 	void 		mvqueue_PrintQueue(pqueue_t queue, PRINTFUNC printproc);

extern 	void 		mvqueue_DestroyQueue(ppqueue_t pqueue); 

#endif 		/*	_QUEUE_H  */
