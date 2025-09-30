 /**
 * @file : bitwise_file_permission.c
 * @brief : Program to manage file permissions using bit masks (READ\ WRITE \ EXEC).
 * @author : Abhijeet Raghuvanshi(raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 01 Oct 2025 (Wednesday) - 01:20 AM
 */

#include<stdio.h>			// Header files

// Define masks for file permissions
#define READ 1		//001
#define WRITE 2 	// 010
#define EXEC 4		// 100

// Entry point function
int main(void)
{
	// Code
	int permissions = 0; 		// Integer to store permissions

	// Add READ and WRITE permission using OR
	permissions = (permissions | READ);
	permissions = (permissions | WRITE);

	printf("Permission SET : %d\n", permissions);

	// Check if EXECUTE permission is persent
	if((permissions & EXEC) != 0)
		printf("Execute permission is available\n");

	else 
		printf("Execute permission is NOT available\n");

	// add EXECUTE permission
	permissions = (permissions | EXEC);
	printf("Permissions after adding EXECUTE : %d\n", permissions);

		return(0);
}