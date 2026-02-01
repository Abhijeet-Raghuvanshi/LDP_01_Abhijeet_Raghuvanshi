/**
 * @file : singlyCircularLinkedList.h
 * @brief : Implementation of Singly Circular Linked List header file.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 Dec 2025 (Wednesday) - 08:25 PM
 */

/*
	Conditional compilation to prevent multiple includes of this file
*/

#ifndef 	SCL_H
#define 	SCL_H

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
struct SinglyCircularLinkedList
{
	// Struct body
	pnode_t phead;
	pnode_t ptail;
	long long NrElements;
};

// Size of list
#define		SIZE_SCL	(sizeof(struct SinglyCircularLinkedList))

typedef		struct SinglyCircularLinkedList 	scl_t;
typedef  	struct SinglyCircularLinkedList*	pscl_t;
typedef 	struct SinglyCircularLinkedList**	ppscl_t;

typedef		int 	status_t;

//----------------- Interface function declaraction -------------------

//------------------ Creating list -----------------
extern	pscl_t	mvCreateSinglyCircularLinkedList();

// ----------------- Insert Functions ------------
extern  status_t 	mvInsertFront(pscl_t list, int newdata);
extern  status_t	mvInsertBack(pscl_t list, int newdata);
extern  status_t 	mvInsertAfter(pscl_t list, int existingdata, int newdata);
extern  status_t 	mvInsertBefore(pscl_t list, int existingdata, int newdata);
extern	status_t 	mvInsertAt(pscl_t list, int index, int newdata);

//------------------ Remove Function ----------------
extern	int 	mvRemoveFront(pscl_t list);
extern 	int 	mvRemoveBack(pscl_t list);
extern	int 	mvRemoveAfter(pscl_t list, int existingdata);
extern 	int 	mvRemoveBefore(pscl_t list, int existingdata);
extern 	int 	mvRemoveAt(pscl_t list, int index);

//------------------ Display/Print Function --------------
extern 	status_t	mvPrintSCLForward(pscl_t list);

//----------------- Destroy List ---------------------
extern 	void	mvDestroyList(ppscl_t plist); 


#endif 		/* SLL_H */ 