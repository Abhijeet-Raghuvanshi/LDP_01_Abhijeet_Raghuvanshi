/**
 * @file : singlyLinkedList.c
 * @brief : Implementation of single linear linked list.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 Dec 2025 (Saturday) - 09:55 PM
 */

// Headers
#include <stdio.h>		// I/O Library
#include <stdlib.h>		// For malloc
#include "singlyLinkedlist.h"	// Header file for singly linear linked list

// --------------- HELPER FUNCTION DEFINITION ------------------
static  void* 	xmalloc(size_t nr_bytes)
{
	// code
	void* p = malloc(nr_bytes);

	// Error checking 
	if(NULL == p)
	{
		fprintf(stderr,"ERROR : Out of Memory.\n");
		exit(1);
	}

	return(p);
}

static 	pnode_t		mvCreateNode(int newdata)
{
	// Code
	pnode_t newnode = (pnode_t) xmalloc(SIZE_NODE);

	newnode -> data = newdata;
	newnode -> pnext = NULL;		// *******************

	return(newnode);
}

static status_t 	mvGenericInsert(psll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code

	first -> pnext = mid;
	mid -> pnext = last;

	list -> NrElements++;

	return(SUCCESS);
}

static  status_t 	mvGenericRemove(psll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// code

	first -> pnext = last;

	mid -> pnext = NULL;
	int toReturnData = mid -> data;

	free(mid);
	list -> NrElements--;

	return(toReturnData);
}

//------------------ INTERFACE FUNCTION DEFINITION ---------------------

// -------------------- Creating list -----------------
extern 	psll_t		mvCreateSinglyLinkedList()
{
	// Code

	psll_t list = (psll_t) xmalloc(SIZE_SLL);

	list -> phead = mvCreateNode(0);

	list -> ptail = list -> phead -> pnext;

	return(list);
}

//------------------ Insert Function -----------------
extern status_t 	mvInsertFront(psll_t list, int newdata)
{
	// Code

	// Error Checking
	if(NULL == list)
	{
		fprintf(stderr, "ERROR: List not found.\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, list -> phead, mvCreateNode(newdata), list -> phead -> pnext));
}

extern status_t  	mvInsertBack(psll_t list, int newdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead;

	while(list -> ptail != runner -> pnext)
	{
		// Loop body
		runner = runner -> pnext;
	}

	return(mvGenericInsert(list, runner, mvCreateNode(newdata), runner -> pnext));

}

extern status_t 	mvInsertAfter(psll_t list, int existingdata, int newdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead -> pnext;

	while(list -> ptail != runner)
	{
		if(existingdata == runner -> data)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if(list -> ptail == runner)
	{
		fprintf(stderr, "ERROR: Given data not found in list\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, runner, mvCreateNode(newdata), runner -> pnext));

}

extern status_t  	mvInsertBefore(psll_t list, int existingdata, int newdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead;

	while(runner -> pnext != list -> ptail)
	{
		if(runner -> pnext -> data == existingdata)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if(list -> ptail == runner)
	{
		fprintf(stderr,"ERROR : Given data not found in list.\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, runner, mvCreateNode(newdata), runner -> pnext));
}

extern  status_t  	mvInsertAt(psll_t list, int index, int newdata)
{
	// Code
	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	// Error checking
	if(index < 0 || index > list -> NrElements)
	{
		fprintf(stderr, "ERROR: Index Out of Bound\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead;

	for(int le = 0; le < index; le++)
	{
		// Loop body
		runner = runner -> pnext;
	}

	return(mvGenericInsert(list, runner, mvCreateNode(newdata), runner -> pnext));
}

// ---------------- Remove Function -----------------
extern  int  	mvRemoveFront(psll_t list)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	if(list -> ptail == list -> phead -> pnext)
	{
		fprintf(stderr, "ERROR: List is empty.\n");
		return(FAILURE);
	}

	return(mvGenericRemove(list, list -> phead, list -> phead -> pnext, list -> phead -> pnext -> pnext));
}

extern  int  mvRemoveBack(psll_t list)
{
	// Code 

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	if(list -> ptail == list -> phead -> pnext)
	{
		fprintf(stderr, "ERROR: List is empty.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead;

	while(runner -> pnext -> pnext != list -> ptail)
	{
		// Loop body

		runner = runner -> pnext;
	}

	return(mvGenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}

extern int  	mvRemoveAfter(psll_t list, int existingdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	if(list -> ptail == list -> phead -> pnext)
	{
		fprintf(stderr, "ERROR: List is empty.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		// Loop body
		if(runner -> data == existingdata)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if(runner == list -> ptail)
	{
		fprintf(stderr, "ERROR : Given data not found in list.\n");
		return(FAILURE);
	}

	return(mvGenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}

extern int  	mvRemoveBefore(psll_t list, int existingdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	if(list -> ptail == list -> phead -> pnext)
	{
		fprintf(stderr, "ERROR: List is empty.\n");
		return(FAILURE);
	}

	if(existingdata == list -> phead -> pnext -> data)
	{
		fprintf(stderr, "ERROR : No data present before existing data.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead;

	while(runner -> pnext -> pnext != list -> ptail)
	{
		// Loop body
		if(runner -> pnext -> pnext -> data == existingdata)
		{
			break;
		}

		runner = runner -> pnext;
	}

	// Error checking
	if(runner -> pnext -> pnext == list -> ptail)
	{
		fprintf(stderr, "ERROR : Given data not found in list.\n");
		return(FAILURE);
	}

	return(mvGenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}

extern int  	mvRemoveAt(psll_t list, int index)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}

	if(list -> ptail == list -> phead -> pnext)
	{
		fprintf(stderr, "ERROR: List is empty.\n");
		return(FAILURE);
	}

	if(index < 0 || index > list -> NrElements)
	{
		fprintf(stderr, "ERROR : Index Out of Bound.\n");
		return(FAILURE);
	}

	pnode_t runner = list -> phead;

	for(int le = 0; le < index; le++)
	{
		runner = runner -> pnext;
	}

	return(mvGenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}

// -------------- Display/Print Function ----------------
extern  status_t 	mvPrintSLL(psll_t list)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr,"ERROR: List not found.\n");
		return(FAILURE);
	}


	fprintf(stdout, "Singly Linear Linked List :\n");
	fprintf(stdout, "{START} -> ");

	pnode_t runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		fprintf(stdout,"{%d} -> ", runner -> data);
		runner = runner -> pnext;
	}

	fprintf(stdout,"{END}\n");
	return(SUCCESS);
}

// --------------- Destroy Function --------------
extern  void  	mvDestroyList(ppsll_t plist)
{
	// Code
	psll_t list = *plist;

	pnode_t runner = list -> phead;
	pnode_t runner_next = runner -> pnext;

	fprintf(stdout, "\nDestroying Singly Linear Linked List.\n");

	while(runner_next != list -> ptail)
	{
		fprintf(stdout,"Destroying : %d\n", runner -> data);

		free(runner);

		runner = runner_next;
		runner_next = runner -> pnext;
	}

	free(runner);
	runner = NULL;

	free(list);
	list = NULL;

	*plist = NULL;

	fprintf(stdout,"\nSingly Linear Linked List Destroyed Successfully.\n");
}