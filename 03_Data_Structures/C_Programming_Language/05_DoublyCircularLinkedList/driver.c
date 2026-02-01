/**
 * @file : driver.c
 * @brief : Implementation of driver file for testing the source code of DCLL.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : - 
 * @date : 25 Dec 2025 (Thursday) - 07:51 PM
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "doublycircularlinkedlist.h"

// Global Variable Definition
pdcll_t list = NULL;

// Entry Point Function
int main(void)
{
    // Code
    list = mvCreateDCLL();
    
    srand(time(0));
    
    // Insert Front
    mvInsertFront(list, 10);
    mvInsertFront(list, 20);
    mvInsertFront(list, 30);
    mvInsertFront(list, 40);
    mvInsertFront(list, 50);
    
//    for(int le = 0; le < 100; ++le)
//    {
//        int value = rand() % 1000000 + 1;
//        
//        mvInsertFront(list, value);
//    }

    fprintf(stdout, "Insert Front:\n");
    mvPrintDCLLForward(list);
   mvPrintDCLLReverse(list);
    
    //Insert Back
   mvInsertBack(list, 101);
   mvInsertBack(list, 202);
   mvInsertBack(list, 303);
   mvInsertBack(list, 404);
   mvInsertBack(list, 505);
   
   fprintf(stdout, "Insert Back:\n");
   mvPrintDCLLForward(list);
   mvPrintDCLLReverse(list);
    
   // Insert After
   mvInsertAfter(list, 101, 902);
   
   fprintf(stdout, "Insert After:\n");
   mvPrintDCLLForward(list);
   
   // Insert Before
   mvInsertBefore(list, 10, 88);
   
   fprintf(stdout, "Insert Before:\n");
   mvPrintDCLLForward(list);
   
   // Insert Before
   mvInsertAt(list, 9, 26);
   
   fprintf(stdout, "Insert At:\n");
   mvPrintDCLLForward(list);
   
   // Remove Front
   mvRemoveFront(list);
   mvRemoveFront(list);
   mvRemoveFront(list);
   mvRemoveFront(list);
   
   fprintf(stdout, "Remove Front:\n");
   mvPrintDCLLForward(list);
    
   mvDestroyDCLL(&list);
    return(0);
}