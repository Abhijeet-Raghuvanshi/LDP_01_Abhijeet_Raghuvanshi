/**
 * @file : doublyLinearLinkedList.h 
 * @brief : Implementation of header file of doubly linear linked list.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 14 Jan 2026 (Wednesday) - 07:36 PM
*/

/*
	Conditional Compilation to prevent multiple includes of this header file
*/

#ifndef  	_DLL_H
#define  	_DLL_H

/*
	Conditional Compilation
*/ 
#ifndef  	_RET_VALUES
#define  	_RET_VALUES

#define  	SUCCESS 	0
#define  	FAILURE 	1

#endif 		/*	_RET_VALUES  */

// Struct definitions

struct  	Node
{
	// Members

	int 	m_data;
	struct Node* 	pnext;
	struct Node* 	pprev;	
};

// Typedefs and Constants
#define  	SIZE_NODE  		(sizeof(struct Node))

typedef  	struct Node  	node_t;
typedef  	struct Node* 	pnode_t;
typedef  	struct Node**  	ppnode_t;


struct 		DoublyLinearLinkedList
{
	// Members

	pnode_t 	phead;
	pnode_t  	ptail;

	size_t 		NrElements;
};

// Typedefs and Constants
#define  	SIZE_DLL 	(sizeof( struct DoublyLinearLinkedList ))

typedef  	struct DoublyLinearLinkedList 		dll_t;
typedef  	struct DoublyLinearLinkedList*  	pdll_t;
typedef  	struct DoublyLinearLinkedList**  	ppdll_t;

typedef  	int 	status_t;

// ----------------- INTERFACE FUNCTION DECLARATION -------------------------

// --------- Creating list -----------
extern 		pdll_t  	mvdll_CreateDLL();

// -------- Insertion function ---------
extern  	status_t  	mvdll_InsertFront(pdll_t list, int newdata);
extern 	 	status_t  	mvdll_InsertBack(pdll_t list, int newdata);
extern  	status_t  	mvdll_InsertAfter(pdll_t list, int existingdata, int newdata);
extern  	status_t  	mvdll_InsertBefore(pdll_t list, int existingdata, int newdata);
extern  	status_t  	mvdll_InsertAt(pdll_t list, int index, int newdata);

// -------- Deletion Function --------------
extern  	int  		mvdll_RemoveFront(pdll_t list);
extern  	int  		mvdll_RemoveBack(pdll_t list);
extern  	int  		mvdll_RemoveAfter(pdll_t list, int existingdata);
extern  	int  		mvdll_RemoveBefore(pdll_t list, int existingdata);
extern  	int  		mvdll_RemoveAt(pdll_t list, int index);

// -------- Display/Print Function ---------
extern  	void 		mvdll_PrintForward(pdll_t list);
extern  	void  		mvdll_PrintReverse(pdll_t list);

// ------- Destroy Function ----------
extern  	ppdll_t 	mvdll_DestroyDLL(ppdll_t plist);

#endif  	/*	_DLL_H 	*/