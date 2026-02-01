/**
 * @file : doublyCircularLinkedList,h
 * @brief : Header file implementation of Doubly Circular Linked List in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 25 Dec 2025 (Thursday) - 02:12 PM
*/

/*

Conditional compilation to prevents multiple inputs of this file

*/

#ifndef		DCLL_H
#define 	DCLL_H

#ifndef  	RET_VALUES
#define  	RET_VALUES

#define  	SUCCESS 	0
#define  	FAILURE 	-1

#endif 		/* 	RET_VALUES 	*/

// struct type definition of node
struct Node
{
	int m_data;
	struct Node* 	pnext;
	struct Node* 	pprev;
};

#define  	SIZE_NODE  		(sizeof(struct Node))

// typedefs
typedef  	struct Node  	node_t;
typedef  	struct Node*  	pnode_t;
typedef  	struct Node**   ppnode_t;

// struct definiton for doubly circular linked list
struct doublyCircularLinkedList
{
	pnode_t 	phead;
	pnode_t  	ptail;
	size_t  	nr_elements;
};

#define  	SIZE_DCLL  		(sizeof(struct doublyCircularLinkedList))

// typedefs
typedef  	struct doublyCircularLinkedList  	dcll_t;
typedef  	struct doublyCircularLinkedList*  	pdcll_t;
typedef  	struct doublyCircularLinkedList**  	ppdcll_t;

typedef  	int  	status_t;

// ---------------- INTERFACE FUNCTION DECLARATION -----------------

// _______________ CREATE LIST ________________	
extern  	pdcll_t  	mvCreateDCLL();

// _______________ INSERT FUNCTIONS ____________	
extern  	status_t  	mvInsertFront(pdcll_t list, int newdata);
extern  	status_t  	mvInsertBack(pdcll_t list, int newdata);
extern  	status_t  	mvInsertAfter(pdcll_t list, int existingdata, int newdata);
extern  	status_t  	mvInsertBefore(pdcll_t list, int existingdata, int newdata);
extern	 	status_t  	mvInsertAt(pdcll_t list, int index, int newdata);

// ________________ REMOVE FUNCTIONS ____________
extern  	int  		mvRemoveFront(pdcll_t list);
extern  	int  		mvRemoveBack(pdcll_t list);
extern  	int  		mvRemoveAfter(pdcll_t list, int existingdata);
extern  	int  		mvRemoveBefore(pdcll_t list, int existingdata);
extern  	int  		mvRemoveAt(pdcll_t list, int index);

// __________ PRINTING/DISPLAY FUNCTION __________
extern  	status_t  	mvPrintDCLLForward(pdcll_t list);
extern  	status_t  	mvPrintDCLLReverse(pdcll_t list);

// ___________ DESTROY LIST FUUNCTION ____________
extern  	void   		mvDestroyDCLL(ppdcll_t plist);


#endif		/* 	DCLL_H 	*/