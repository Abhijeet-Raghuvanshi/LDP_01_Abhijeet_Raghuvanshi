/**
 * @file : driver.c
 * @brief : Implementation of driver file to demonstrate Singly Circular Linked List.
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 25 Dec 2025 (Thursday) - 12:02 AM 
 */ 

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "singlyCircularLinkedList.h"

// Global Variable Definition
pscl_t list = NULL;

// Entry Point Function
int main(void)
{
    // Code

    // Trial
    printf("\n");
    mvPrintSCL(list);

    // Operations

    list = mvCreateSinglyCircularLinkedList();
    
    srand(time(0));
    
    fprintf(stdout, "\nInsert Front:\n");
    // Insert Front
    mvInsertFront(list, 101);
    mvInsertFront(list, 202);
    mvInsertFront(list, 303);
    mvInsertFront(list, 404);
    mvInsertFront(list, 505);

    
   /* for(int le = 0; le < 1000000000; ++le)
    {
        int value = rand() % 1000000 + 1;
        
        mvInsertFront(list, value);
    }*/

    mvPrintSCL(list);
    
    
    // Insert Back

    fprintf(stdout, "\nInsert Back:\n");

    mvInsertBack(list, 1000);
    mvInsertBack(list, 2000);
    mvInsertBack(list, 3000);
    mvInsertBack(list, 4000);
    mvInsertBack(list, 5000);

    
    
    mvPrintSCL(list);
    
    // Insert After

    fprintf(stdout, "\nInsert After:\n");
    mvInsertAfter(list, 5000, 9362);
    
    
    mvPrintSCL(list);
    
    // Insert Before
    fprintf(stdout, "\nInsert Before:\n");

    mvInsertBefore(list, 1000, 7563);
    
    
    mvPrintSCL(list);
    
    // Insert At
    fprintf(stdout, "\nInsert At:\n");
    mvInsertAt(list, 2, 636);
    
    
    mvPrintSCL(list);
   
    // Remove Front

    fprintf(stdout, "\nRemove Front:\n");

    mvRemoveFront(list);
    mvRemoveFront(list);
    
   
    mvPrintSCL(list);

    // Remove Back

    fprintf(stdout, "\nRemove Back:\n");
    mvRemoveBack(list);
    mvRemoveBack(list);
    
   
    mvPrintSCL(list);


	// Remove After
    fprintf(stdout, "\nRemove After :\n");
    mvRemoveAfter(list, 303);
    mvRemoveAfter(list, 1000);
    
    
    mvPrintSCL(list);
    

    // Remove Before
    fprintf(stdout, "\nRemove Before :\n");
    mvRemoveBefore(list, 7563);
    mvRemoveAfter(list, 2000);
    
    
    mvPrintSCL(list);

    // Remove At
    fprintf(stdout, "\nRemove At :\n");
    mvRemoveAt(list, 3);
    mvRemoveAt(list, 1);
    
    
    mvPrintSCL(list);

    // Destroy list

    fprintf(stdout, "\nDestroying list....\n");
    mvDestroyList(&list);
    fprintf(stdout, "List Destroyed Successfully\n");

    // Returning success
    return(0);
}