/**
 * @file : doublyCircularLinkedList.c 
 * @brief : Implementation of DCLL source code and definition of interface function and helper functions.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 25 Dec 2025 (Thursday) - 03:28 PM
*/

// headers
#include <stdio.h>
#include <stdlib.h>

#include "doublyCircularLinkedList.h"


// ********************* HELPER FUNCTIONS DEFINITION ***********************

static  	void*  		xmalloc(size_t nr_bytes)
{
	// Code

	void* 	p = malloc(nr_bytes);

	// Error checking for OOM
	if(NULL == p)
	{
		fprintf(stderr, "ERROR: Out of Memory.\n");
		exit(FAILURE);
	}

	return(p);
}

static  	pnode_t  	mvCreateNode(int newdata)
{
	// Code

	pnode_t 	newnode = (pnode_t) xmalloc(SIZE_NODE);

	newnode -> m_data = newdata;

	newnode -> pnext = newnode;		// ***************
	newnode -> pprev = newnode;  	// ***************

	return(newnode);
}


static  	status_t  	mvGenericInsert(pdcll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code

	first -> pnext = mid;
	mid -> pnext = last;

	last -> pprev = mid;
	mid -> pprev = first;

	list -> nr_elements++;

	return(SUCCESS);
}

static  	int  	mvGenericRemove(pdcll_t list, pnode_t first, pnode_t mid, pnode_t last)
{
	// Code

	first -> pnext = last;
	last -> pprev = first;

	mid -> pnext = NULL;
	mid -> pprev = NULL;

	int returnData = mid -> m_data;

	free(mid);

	list -> nr_elements--;

	return(returnData);
}

// ********************** INTERFACE FUNCTION DEFINITION ************************

// ______________ CREATE LIST FUNCTION __________________
extern  	pdcll_t  	mvCreateDCLL()
{
	// Code
	pdcll_t  	list = (pdcll_t) xmalloc(SIZE_DCLL);

	list -> phead = mvCreateNode(0);
	list -> ptail = list -> phead -> pnext;

	list -> nr_elements = 0;

	return(list);
}

// ______________ INSERT FUNCTION ___________________
extern  	status_t  		mvInsertFront(pdcll_t list, int newdata)
{
	// Code

	// Error checking
	if(NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, list -> phead, mvCreateNode(newdata), list -> phead -> pnext));
}

extern  	status_t  		mvInsertBack(pdcll_t list, int newdata)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, list -> phead -> pprev, mvCreateNode(newdata), list -> phead));
}

extern  	status_t  		mvInsertAfter(pdcll_t list, int existingdata, int newdata)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	pnode_t 	runner = list -> phead -> pnext;

	while(list -> ptail != runner)
	{
		if(existingdata == runner -> m_data)
			break;

		runner = runner -> pnext;
	}

	// Error checking
	if(runner == list -> ptail)
	{
		fprintf(stderr, "ERROR : Existing data NOT found.\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, runner, mvCreateNode(newdata), runner -> pnext));
}

extern  	status_t  		mvInsertBefore(pdcll_t list, int existingdata, int newdata)
{
	// Code 

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		if(existingdata == runner -> m_data)
			break;

		runner = runner -> pnext;
	}

	// Error checking
	if(runner == list -> ptail)
	{
		fprintf(stderr, "ERROR : Existing data NOT found.\n");
		return(FAILURE);
	}

	return(mvGenericInsert(list, runner -> pprev, mvCreateNode(newdata), runner));
}

extern  	status_t  		mvInsertAt(pdcll_t list, int index, int newdata)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	// Error checking 
	if(index < 0 || index > list -> nr_elements)
	{
		fprintf(stderr, "ERROR: Index Out of Bound.\n");
		return(FAILURE);
	}


	pnode_t  	runner = list -> phead;

	for(int le = 0; le < index; le++)
	{
		// Loop body
		runner = runner -> pnext;
	}

	return(mvGenericInsert(list, runner, mvCreateNode(newdata), runner -> pnext));
}

// ******************* Remove Functions ****************
extern  	int  		mvRemoveFront(pdcll_t list)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> nr_elements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}
	return(mvGenericRemove(list, list -> phead, list -> phead -> pnext, list -> phead -> pnext -> pnext));
}

extern  	int  		mvRemoveBack(pdcll_t list)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> nr_elements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	return(mvGenericRemove(list, list -> phead -> pprev -> pprev, list -> phead -> pprev, list -> phead));
}

extern  	int  		mvRemoveAfter(pdcll_t list, int existingdata)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> nr_elements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		if(existingdata == runner -> m_data)
			break;

		runner = runner -> pnext;
	}

	// Error checking
	if(runner  == list -> ptail)
	{
		fprintf(stderr, "ERROR : Existing data NOT found.\n");
		return(FAILURE);
	}

	// Checking if next node is head node or not
	if(runner -> pnext == list -> phead)
	{
		//fprintf(stdout,"Next node is head");
		runner = list -> phead;
	}

	// All is good

	return(mvGenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));

}


extern  	int  		mvRemoveBefore(pdcll_t list, int existingdata)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	// Error checking
	if(list -> nr_elements < 0)
	{
		fprintf(stderr, "ERROR : List is Empty.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead -> pnext;

	while(runner != list -> ptail)
	{
		if(existingdata == runner -> m_data)
			break;

		runner = runner -> pnext;
	}

	// Error checking
	if(runner == list -> ptail)
	{
		fprintf(stderr, "ERROR : Existing data NOT found.\n");
		return(FAILURE);
	}

	// Checking if previous node is head or not
	if(runner -> pprev == list -> phead)
	{
		runner = list -> phead;
	}

	// All is good

	return(mvGenericRemove(list, runner -> pprev -> pprev, runner -> pprev, runner));  			// ****************
}

extern  	int  	mvRemoveAt(pdcll_t list, int index)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	// Error checking
	if(index < 0 || index > list -> nr_elements)
	{
		fprintf(stderr, "ERROR : Index Out of Bound.\n");
		return(FAILURE);
	}

	pnode_t  	runner = list -> phead;

	for(int le = 0; le < index; le++)
	{
		// Loop body
		runner = runner -> pnext;
	}

	return(mvGenericRemove(list, runner, runner -> pnext, runner -> pnext -> pnext));
}


// ********************* PRINTING/DISPLAY FUNCTIONS ***************************

extern  	status_t  		mvPrintDCLLForward(pdcll_t list)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	fprintf(stdout, "DCLL : \n");

	pnode_t 	runner = list -> phead -> pnext;

	fprintf(stdout, "{START} -> ");
	while(runner != list -> ptail)
	{
		fprintf(stdout, "{%d} -> ", runner -> m_data);
		runner = runner -> pnext;
	}

	fprintf(stdout,"{END}\n");

	fprintf(stdout, "\n");

	return(SUCCESS);
}

extern  	status_t  		mvPrintDCLLReverse(pdcll_t list)
{
	// Code

	// Error checking 
	if( NULL == list)
	{
		fprintf(stderr, "ERROR : List is NOT found.\n");
		return(FAILURE);
	}

	fprintf(stdout, "DCLL : \n");

	pnode_t 	runner = list -> phead -> pprev;

	fprintf(stdout, "{END}");
	while(runner != list -> ptail)
	{
		fprintf(stdout, " <- {%d} ", runner -> m_data);
		runner = runner -> pprev;
	}

	fprintf(stdout," <- {START}\n");

	fprintf(stdout, "\n");

	return(SUCCESS);
}

// ******************* Destroy List Function *****************
extern  	void 		mvDestroyDCLL(ppdcll_t plist)
{
	// Code
	pdcll_t 	list = *plist;

	pnode_t  	runner = list -> phead;

	runner -> pprev -> pnext = NULL;
	pnode_t runner_next = runner -> pnext;

	while(NULL != runner_next)
	{
		fprintf(stdout, "Destroying: %d\n", runner -> m_data);

		free(runner);

		runner = runner_next;
		runner_next = runner -> pnext;
	}

	fprintf(stdout,"Destroying: %d\n", runner -> m_data);
	free(runner);
	runner = NULL;

	free(list);
	list = NULL;
	*plist = NULL;
}