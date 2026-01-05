/**
 * @file : doubluCircularLinkedList.c 
 * @brief : Implementation of source code of Doubly Circular Linked List.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Dec 2025 (Saturday) - 10:34 PM
*/

// Headers 

#include <stdio.h>
#include <stdlib.h>

#include "doublyCircularLinkedList.h"

// Helper function definition
static	void* 	xmalloc(size_t nr_bytes)
{
	// Code

	void* p = malloc(nr_bytes);

	// Error checking
	if(NULL == p)
	{
		fprintf(stderr,"ERROR: Out Of Memory.\n");
		exit(FAILURE);
	}

	// All is good
	return(p);
}


static  	pnode_t 	mvdcll_CreateNode(data_t newdata)
{
	// Code

	pnode_t  	newnode = (pnode_t) xmalloc(SIZE_NODE);

	newnode -> m_data = newdata;
	newnode -> pnext = newnode;
	newnode -> pprev = newnode;

	return(newnode);
}

static  	status_t 	mvdcll_GenericInsert(pdcll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code

	first -> pnext = mid;
	mid -> pnext = last;

	last -> pprev = mid;
	mid -> pprev = first;

	list -> NrElements++;

	return(SUCCESS);
}

static  	data_t  		mvdcll_GenericRemove(pdcll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code
	first -> pnext = last;
	last -> pprev = first;

	mid -> pnext = NULL;
	mid -> pprev = NULL;

	data_t toReturnData = mid -> m_data;

	free(mid);
	mid = NULL;

	list -> NrElements--;

	return(toReturnData);
}


// Interface Function definition
extern		pdcll_t 	mvdcll_CreateDCLL()
{
	// Code

	pdcll_t  	list = (pdcll_t) xmalloc(SIZE_DCLL);

	list -> phead = mvdcll_CreateNode(0);
	list -> ptail = list -> phead -> pnext;
	list -> NrElements = 0;

	return(list);
}

extern  	status_t	mvdcll_InsertFront(pdcll_t list, data_t newdata)
{
	// Code


	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List is not found.\n");
		return(FAILURE);
	}

	
	pnode_t newnode = mvdcll_CreateNode(newdata);
	return(mvdcll_GenericInsert(list, list -> phead, newnode, list -> phead -> pnext));
}

extern  	data_t  	mvdcll_RemoveBack(pdcll_t list)
{
	// Code

	// Error Checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR : List is not found.\n");
		exit(FAILURE);
	}

	// Error checking 
	if( list -> NrElements <= 0 )
	{
		fprintf(stderr,"ERROR: List is Empty.\n");
		exit(FAILURE);
	}

	// All is good
	pnode_t  	runner = list -> phead -> pprev -> pprev;

	return(mvdcll_GenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}

 extern  	void  	mvdcll_PrintDCLL(pdcll_t list, PRINTFUNC printproc)
 {
 	// Error checking
 	if( NULL == list )
 	{
 		fprintf(stderr, "ERROR: List is not found.\n");
 		exit(FAILURE);
 	}

 	fprintf(stdout, "Tokens : ");

 	pnode_t  	runner = list -> phead -> pnext;


 	while(runner != list -> ptail)
 	{
 		// Loop body
 		// printproc(runner -> m_data);
 		fprintf(stdout, "{%s}", runner -> m_data);
 		runner = runner -> pnext;
 	}

 	fprintf(stdout,"\n");
 }


extern  	void 	mvdcll_DestroyDCLL(ppdcll_t plist)
{
	// Code
fprintf(stdout,"destroying\n");

	pdcll_t  	list = *plist;

	pnode_t  	runner = list -> phead;

	runner -> pprev -> pnext = NULL;
	pnode_t runner_next = runner -> pnext;

	// Destroying nodes one by one

	while( NULL != runner_next)
	{
		free(runner);

		runner = runner_next;
		runner_next = runner -> pnext;
	}

	free(runner);
	runner = NULL;

	free(list);
	list = NULL;
	*plist = NULL;

	// Destroyed List
	fprintf(stdout,"Destroyed\n");

}