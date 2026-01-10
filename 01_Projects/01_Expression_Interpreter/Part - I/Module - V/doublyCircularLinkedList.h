/**
 * @file : doublyCircularLinkedList.h 
 * @brief : Header file for the source code file of DCLL.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 Dec 2025 (Saturday) - 09:52 PM
*/

/*	Conditional compilation to prevents multiple includes of this file 	*/
#ifndef 	_DCLL_H
#define  	_DCLL_H


/*	Conditional compilation	 */
#ifndef  	_RET_VALUES
#define  	_RET_VALUES

// Constants and macros
#define  	SUCCESS 	0
#define  	FAILURE 	-1

#endif 		/*	_RET_VALUES	*/

// Declarations and typedefs
struct 		doublyCircularLinkedList;
typedef 	struct doublyCircularLinkedList 	dcll_t;
typedef 	struct doublyCircularLinkedList*	pdcll_t;
typedef 	struct doublyCircularLinkedList** 	ppdcll_t;

struct 		Node;
typedef 	struct Node 	node_t;
typedef 	struct Node* 	pnode_t;
typedef 	struct Node** 	ppnode_t;

typedef  	void* 	data_t;
typedef  	int  		status_t;

// structs
struct doublyCircularLinkedList
{
	pnode_t 	phead;
	pnode_t 	ptail;

	size_t 		NrElements;
}; 	

#define  	SIZE_DCLL  		(sizeof(struct doublyCircularLinkedList))


struct Node
{
	data_t 		m_data;
	pnode_t  	pnext;
	pnode_t 	pprev;
};

#define  	SIZE_NODE 		(sizeof(struct Node))

// Function pointer typedefinition
typedef  	void(*PRINTFUNC)(data_t data);

// Interface Function Declaration

extern 		pdcll_t		mvdcll_CreateDCLL();

extern  	status_t   	mvdcll_InsertFront(pdcll_t list, data_t newdata);

extern 		status_t 	mvdcll_InsertBack(pdcll_t list, data_t newdata);

extern  	data_t		mvdcll_RemoveFront(pdcll_t list);

extern  	data_t  	mvdcll_DataAt(pdcll_t list, int index);

extern  	void 		mvdcll_PrintDCLL(pdcll_t list, PRINTFUNC printproc);

extern  	void  		mvdcll_DestroyDCLL(ppdcll_t plist);


#endif 		/* _DCLL_H	*/