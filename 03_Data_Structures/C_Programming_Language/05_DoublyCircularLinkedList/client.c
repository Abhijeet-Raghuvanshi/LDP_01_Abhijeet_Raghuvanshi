/**
 * @file : client.c 
 * @brief : Implementation of client file to implement DCLL.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 25 Dec 2025 (Thursday) - 05:11 PM
*/

// Headers
#include <stdio.h>
#include <stdlib.h>

#include "doublyCircularLinkedList.h"

// constants and macros
#define  	SUCCESS 	0
#define  	INFINITE  	1
#define  	FAILURE  	-1

// Global variable definition
pdcll_t		list = NULL;

// Entry Point Function
int main(void)
{
	// Code

	fprintf(stdout, "-------------- DOUBLY CIRCULAR LINKED LIST ------------------\n\n");

	// Interface for client
	while(INFINITE)
	{
		// Loop body
		fprintf(stdout,"\n\n");

		// Interface options for client
		fprintf(stdout, "Function List : \n");

		fprintf(stdout, "1. Create List \n");

		fprintf(stdout, "2. Insert Front \n");
		fprintf(stdout, "3. Insert Back \n");
		fprintf(stdout, "4. Insert After \n");
		fprintf(stdout, "5. Insert Before \n");
		fprintf(stdout, "6. Insert At\n");

		fprintf(stdout, "7. Remove Front \n");
		fprintf(stdout, "8. Remove Back \n");
		fprintf(stdout, "9. Remove After \n");
		fprintf(stdout, "10. Remove Before \n");
		fprintf(stdout, "11. Remove At \n");

		fprintf(stdout, "12. Print DCLL Forward \n");
		fprintf(stdout, "13. Print DCLL Reverse \n");

		fprintf(stdout, "14. Destroy DCLL \n");

		fprintf(stdout, "15. Exit \n");

		// Taking choice input
		int choice = 0;
		fprintf(stdout, "Enter choice (index number of function) : ");
		scanf("%d", &choice);

		fprintf(stdout,"\n\n");

		switch(choice)
		{
			case 1 :
				list = (mvCreateDCLL());
				fprintf(stdout, "List created\n");
				break;

			case 2 :
				int data = 0;
				fprintf(stdout,"Enter data to insert : ");
				scanf("%d", &data);

				mvInsertFront(list, data);
				fprintf(stdout, "%d Inserted", data);

				break;

			case 3 :

				 data = 0;
				fprintf(stdout, "Enter data to insert back : ");
				scanf("%d", &data);
				mvInsertBack(list, data);
				fprintf(stdout, "%d Inserted", data);

				break;

			case 4 :

				 data = 0;
				int existingdata = 0;

				fprintf(stdout,"Enter existing data : ");
				scanf("%d", &existingdata);

				fprintf(stdout, "Enter new data to insert :");
				scanf("%d", &data);

				mvInsertAfter(list, existingdata, data);
				fprintf(stdout, "%d Inserted", data);

				break;

			case 5 : 

				 data = 0;
				 existingdata = 0;

				fprintf(stdout,"Enter existing data : ");
				scanf("%d", &existingdata);

				fprintf(stdout, "Enter new data to insert :");
				scanf("%d", &data);

				mvInsertBefore(list, existingdata, data);
				fprintf(stdout, "%d Inserted", data);

				break;

			case 6 :

				 data = 0;
				int index = 0;

				fprintf(stdout,"Enter index to insert the data : ");
				scanf("%d", &index);

				fprintf(stdout, "Enter new data :");
				scanf("%d", &data);

				mvInsertAt(list, index, data);
				fprintf(stdout, "%d Inserted", data);

				break;

			case 7 :

				  
				data = (mvRemoveFront(list));
				fprintf(stdout, "%d removed.\n", data);

				break;

			case 8 :

				 data = (mvRemoveBack(list));
				fprintf(stdout, "%d removed.\n", data);

				break;

			case 9 :

				 existingdata = 0;
				fprintf(stdout, "Enter existing data : ");
				scanf("%d", &existingdata);

				 data = (mvRemoveAfter(list, existingdata));
				fprintf(stdout, "%d removed\n", data);

				break;

			case 10 :

				 existingdata = 0;
				fprintf(stdout, "Enter existing data : ");
				scanf("%d", &existingdata);

				 data = (mvRemoveBefore(list, existingdata));
				fprintf(stdout, "%d removed\n", data);

				break;

			case 11 :

				 index = 0;
				fprintf(stdout, "Enter index to remove data : ");
				scanf("%d", &index);
				

				 data = (mvRemoveAt(list, index));
				fprintf(stdout, "%d removed\n", data);

				break;

			case 12 :

				mvPrintDCLLForward(list);
				break;

			case 13 :

				mvPrintDCLLReverse(list);
				break;

			case 14 :

				mvDestroyDCLL(&list);
				break;

			case 15 :

				fprintf(stdout, "Exiting.....\n\n");
				exit(SUCCESS);

			default :

			fprintf(stdout, "Invalid Choice!!\n"); 
		}
	}

	// Returning Success
	return(SUCCESS);
}