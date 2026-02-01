/**
 * @file : doubluLinearLinkedList.c 
 * @brief : Implementation of source code file of doubly linear linked list.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 Jan 2026 (Wednesday) - 07:09 PM
*/

// Headers

#include <stdio.h>
#include <stdlib.h>

#include "doublyLinearLinkedList.h"

// ------------ HELPER FUNCTION DEFINITION -------------------
static  	void*		xmalloc(size_t nr_bytes)
{
	// Code
	void* 	p = ( void* ) malloc(nr_bytes);

	// Error checking
	if(NULL == p)
	{
		fprintf(stderr,"ERROR: Out Of Memory.\n");
		exit(FAILURE);
	}

	// All is good
	return(p);
}

static   	pnode_t  	mvdll_CreateNode(int newdata)
{
	// Code
	pnode_t  	newnode = ( pnode_t ) xmalloc(SIZE_NODE);

	newnode -> m_data = newdata;
	newnode -> pnext = NULL;		/************/
	newnode -> pprev = NULL;		/************/

	return(newnode);
}

static		status_t  	mvdll_GenericInsert(pdll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code

	first -> pnext = mid;
	mid -> pnext = last;
	
	mid -> pprev = first;

	list -> NrElements++;

	return(SUCCESS);
}

static  	int  		mvdll_GenericRemove(pdll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code

	first -> pnext = last;
	
	// Checking for last value
	if( NULL != last )
	{
		last -> pprev = first;
	}
	

	int  	toReturnData = mid -> m_data;

	mid -> pnext = NULL;
	mid -> pprev = NULL;

	free(mid);
	mid = NULL;

	list -> NrElements--;

	return(toReturnData);
}

// -------------- INTERFACE FUNCTION DEFINITION --------------
 
// -------- Creating List ----------
extern  	pdll_t  	mvdll_CreateDLL()
{
	// Code

	pdll_t  list = ( pdll_t ) xmalloc(SIZE_DLL);

	list -> phead = mvdll_CreateNode(0);
	list -> ptail = NULL;
	list -> NrElements = 0;

	return(list);
}

// ---------- Insert Functions ----------
extern  	status_t  	mvdll_InsertFront(pdll_t list, int newdata)
{
	// Code

	// error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List is not present.\n");
		return(FAILURE);
	}

	return(mvdll_GenericInsert(list, list -> phead, mvdll_CreateNode(newdata), list -> phead -> pnext));
}

extern  	status_t  	mvdll_InsertBack(pdll_t list, int newdata)
{
	// Code

	// Error Checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	pnode_t 	runner = list -> phead;

	while( runner -> pnext != list -> ptail )
	{
		runner = runner -> pnext;
	}

	return(mvdll_GenericInsert(list, runner, mvdll_CreateNode(newdata), runner -> pnext));
}

extern  	status_t  	mvdll_InsertAfter(pdll_t list, int existingdata, int newdata)
{
	// Code

	// ERROR checking 
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		if(runner -> m_data == existingdata)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if(runner == list -> ptail)
	{
		fprintf(stderr,"ERROR: Existing Data not found.\n");
		return(FAILURE);
	}

	return(mvdll_GenericInsert(list, runner, mvdll_CreateNode(newdata), runner -> pnext));
}

extern  	status_t  	mvdll_InsertBefore(pdll_t list, int existingdata, int newdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stdout,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		if(runner -> pnext -> m_data == existingdata)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if(runner == list -> ptail)
	{
		fprintf(stderr,"ERROR: Existing Data not found.\n");
		return(FAILURE);
	}

	return(mvdll_GenericInsert(list, runner, mvdll_CreateNode(newdata), runner -> pnext));
}

extern  	status_t  	mvdll_InsertAt(pdll_t list, int index, int newdata)
{
	// Code

	// Error checking 
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	// Error checking
	if( index < 0 || index > list -> NrElements )
	{
		fprintf(stderr,"ERROR: Index out of bound.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead;

	for( int le = 0; le < index; le++ )
	{
		runner = runner -> pnext;
	}

	return(mvdll_GenericInsert(list, runner, mvdll_CreateNode(newdata), runner -> pnext));
}

// ------------------- REMOVE FUNCTION DEFINITION ------------------------
extern		int  	mvdll_RemoveFront(pdll_t list)
{
	// Code

	// Error Checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> NrElements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	return(mvdll_GenericRemove(list, list -> phead, list -> phead -> pnext, list -> phead -> pnext -> pnext));
}

extern  	int  	mvdll_RemoveBack(pdll_t list)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR : List is not present.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> NrElements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead;

	while( NULL != runner -> pnext )
	{
		runner = runner -> pnext;
	}

	return(mvdll_GenericRemove(list, runner -> pprev, runner, runner -> pnext));
}

extern		int  	mvdll_RemoveAfter(pdll_t list, int existingdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List is not present.\n");
		return(FAILURE);
	}

	// Error checking
	if( list -> NrElements < 0 )
	{
		fprintf(stderr,"ERROR: List is Empty.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	while( runner != list -> ptail)
	{
		if( runner -> m_data == existingdata)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if( runner == list -> ptail )
	{
		fprintf(stderr,"ERROR: No data present after existing data to remove.\n");
		return(FAILURE);
	}

	return(mvdll_GenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}

extern  	int  	mvdll_RemoveBefore(pdll_t list, int existingdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> NrElements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead;

	while( runner != list -> ptail )
	{
		if( runner -> m_data == existingdata )
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if( runner == list -> phead -> pnext )
	{
		fprintf(stderr,"ERROR: No data present before the existing data.\n");
		return(FAILURE);
	}

	// Error checking 
	if( runner == list -> ptail )
	{
		fprintf(stderr,"ERROR: Existing Data not found.\n");
		return(FAILURE);
	}

	return(mvdll_GenericRemove(list, runner -> pprev, runner, runner -> pnext));
}

extern  	int  	mvdll_RemoveAt(pdll_t list, int index)
{
	// Code

	// Error Checking
	if( NULL == list )
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		return(FAILURE);
	}

	// Error checking
	if( list -> NrElements < 0 )
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	// Error checking
	if( index < 0 || index > list -> NrElements )
	{
		fprintf(stderr,"ERROR: Index out of bound.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	for( int le = 0; le < index; le++ )
	{
		runner = runner -> pnext;
	}

	return(mvdll_GenericRemove(list, runner -> pprev, runner, runner -> pnext));

}

// ------------------ Print/Display Function -----------------------
extern  	void  	mvdll_PrintForward(pdll_t list)
{
	// Code

	// Error Checking
	if( NULL == list )
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		exit(FAILURE);
	}

	// Error checking
	if(list -> NrElements <= 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		exit(FAILURE);
	}

	fprintf(stdout,"\nDoubly Linear Linked List.\n");
	fprintf(stdout,"{START} -> ");

	pnode_t  	runner = list -> phead -> pnext;
	
	while( runner != list -> ptail )
	{
		fprintf(stdout,"{%d} -> ", runner -> m_data);
		runner = runner -> pnext;
	}

	fprintf(stdout,"{END}\n");
}

extern  	void  	mvdll_PrintReverse(pdll_t list)
{
	// Code

	// Error checking
	if( NULL == list )
	{
		fprintf(stderr, "ERROR: list is not present.\n");
		exit(FAILURE);
	}

	// Error checking
	if(list -> NrElements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		exit(FAILURE);
	}


	fprintf(stdout,"Doubly Linear Linked List.\n");
	fprintf(stdout,"{END} <- ");

	pnode_t  	runner = list -> phead -> pnext;

	while( runner -> pnext != list -> ptail )
	{
		runner = runner -> pnext;
	}

	while( runner != list -> phead )
	{
		fprintf(stdout,"{%d} <- ", runner -> m_data);
		runner = runner -> pprev;
	}

	fprintf(stdout,"{START}\n");
}

// ------------ Destroy Function Definition -------------------
extern  	ppdll_t 	mvdll_DestroyDLL(ppdll_t plist)
{
	// Code

	// Error Checking
	if( NULL == plist)
	{
		fprintf(stderr,"ERROR: list is not present.\n");
		exit(FAILURE);
	}

	pdll_t  	list = *plist;
	pnode_t  	runner = list -> phead;
	pnode_t  	runner_next = runner -> pnext;

	while( runner_next != list -> ptail )
	{
		fprintf(stdout, "Destroying: %d\n", runner -> m_data);

		free( runner );
		runner = runner_next;
		runner_next = runner -> pnext;
	}

	free( runner );
	runner = NULL;

	free( list );
	list = NULL;
	*plist = NULL;
}