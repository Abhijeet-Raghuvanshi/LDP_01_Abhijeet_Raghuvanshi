/**
 * @file : testingDriver.c
 * @brief : Implementation of driver file for testing of doubly linear linked list.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 15 Jan 2026 (Thursday) - 08:33 PM
*/

// Header 
#include <stdio.h>

#include "doublyLinearLinkedList.h"

// Entry point function
int main(void)
{
	// Code
	
	// Creating doubly linear linked list
	pdll_t  	DLL = mvdll_CreateDLL();

	// Printing List 
	//mvdll_PrintForward(DLL);

	// Insertion
	mvdll_InsertFront(DLL, 23);
	mvdll_InsertFront(DLL, 45);
	mvdll_InsertFront(DLL, 99);
	mvdll_InsertFront(DLL, 58);

	mvdll_PrintForward(DLL);			// Printing List 		

	mvdll_InsertBack(DLL, 909);
	mvdll_InsertBack(DLL, 67);
	mvdll_InsertBack(DLL, 987);
	mvdll_InsertBack(DLL, 35);

	mvdll_PrintForward(DLL);			// Printing List

	mvdll_InsertAfter(DLL, 58, 999);
	mvdll_InsertAfter(DLL, 35, 100);

	mvdll_PrintForward(DLL);			// Printing List

	mvdll_InsertBefore(DLL, 23, 101);
	mvdll_InsertBefore(DLL, 67, 395);

	mvdll_PrintForward(DLL);			// Printing List

	mvdll_InsertAt(DLL, 7, 808);
	mvdll_PrintForward(DLL);			// Printing List
	mvdll_InsertAt(DLL, 23, 9000);

	mvdll_PrintForward(DLL);			// Printing List

	// Remove/Deletion

	mvdll_PrintReverse(DLL);				// Printing Reverse
	fprintf(stdout,"Remove Front - \n");
	mvdll_RemoveFront(DLL);
	mvdll_RemoveFront(DLL);
	mvdll_RemoveFront(DLL);


	mvdll_PrintForward(DLL);			// Printing List
	mvdll_PrintReverse(DLL);				// Printing Reverse
	
	fprintf(stdout,"Remove Back - \n");
	mvdll_RemoveBack(DLL);
	mvdll_RemoveBack(DLL);
	mvdll_RemoveBack(DLL);

	mvdll_PrintForward(DLL);			// Printing List

	fprintf(stdout,"Remove After - \n");
	mvdll_RemoveAfter(DLL, 999);
	mvdll_RemoveAfter(DLL, 100);

	mvdll_PrintForward(DLL);			// Printing List

	fprintf(stdout,"Remove Before - \n");
	mvdll_RemoveBefore(DLL, 58);
	mvdll_RemoveBefore(DLL, 999);

	mvdll_PrintForward(DLL);			// Printing List

	fprintf(stdout,"Remove At - \n");
	mvdll_RemoveAt(DLL, 5);
	mvdll_RemoveAt(DLL, 2);

	mvdll_PrintForward(DLL);			// Printing List

	// Printing 
	mvdll_PrintForward(DLL);			// Printing Forward
	mvdll_PrintReverse(DLL);				// Printing Reverse

	// Destroy 
	mvdll_DestroyDLL(&DLL);
	DLL = NULL;
}
