/**
 * @file : singlyLinkedList.h
 * @brief : Implementation of Singly Linear Linked List header file.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 20 Dec 2025 (Saturday) - 08:25 PM
 */

/*
	Conditional compilation to prevent multiple includes of this file
*/

#ifndef 	SLL_H
#define 	SLL_H

// Macros and constants
#ifndef		_RET_VALUE
#define		_RET_VALUE

#define		SUCCESS 	0
#define		FAILURE		-1

#endif		/* _RET_VALUE*/

// Defining struct for node
struct Node
{
	// struct body
	int data;
	struct Node* pnext;		// SELF REFERENCIAL POINTER
};

// Size of node
#define		SIZE_NODE		(sizeof(struct Node))

typedef		struct Node 	node_t;
typedef		struct Node*	pnode_t;

// Defining Struct for Linked list
struct SinglyLinkedList
{
	// Struct body
	pnode_t phead;
	pnode_t ptail;
	long long NrElements;
};

// Size of list
#define		SIZE_SLL	(sizeof(struct SinglyLinkedList))

typedef		struct SinglyLinkedList 	sll_t;
typedef  	struct SinglyLinkedList*	psll_t;
typedef 	struct SinglyLinkedList**	ppsll_t;

typedef		int 	status_t;

//----------------- Interface function declaraction -------------------

//------------------ Creating list -----------------
extern	psll_t	mvCreateSinglyLinkedList();

// ----------------- Insert Functions ------------
extern  status_t 	mvInsertFront(psll_t list, int newdata);
extern  status_t	mvInsertBack(psll_t list, int newdata);
extern  status_t 	mvInsertAfter(psll_t list, int existingdata, int newdata);
extern  status_t 	mvInsertBefore(psll_t list, int existingdata, int newdata);
extern	status_t 	mvInsertAt(psll_t list, int index, int newdata);

//------------------ Remove Function ----------------
extern	int 	mvRemoveFront(psll_t list);
extern 	int 	mvRemoveBack(psll_t list);
extern	int 	mvRemoveAfter(psll_t list, int existingdata);
extern 	int 	mvRemoveBefore(psll_t list, int existingdata);
extern 	int 	mvRemoveAt(psll_t list, int index);

//------------------ Display/Print Function --------------
extern 	status_t	mvPrintSLL(psll_t list);

//----------------- Destroy List ---------------------
extern 	void	mvDestroyList(ppsll_t plist); 


#endif 		/* SLL_H */ 