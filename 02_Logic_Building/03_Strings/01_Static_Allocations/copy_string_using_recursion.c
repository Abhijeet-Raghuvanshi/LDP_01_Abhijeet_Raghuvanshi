/**
 * @file : copy_string_using_recursion.c 
 * @brief : A C program which copy string using recursion.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 Dec 2025 (Tuesday) - 10:27 PM
*/

/*
Description :

	- Copying string using recursion
*/

// headers
#include <stdio.h>


// Global function declaration 
void copyRec(char *src, char *dest, int le);


// Entry point function
int main(void)
{
	// Local variable definition 
	char src[200], dest[200];

	// Code
	printf("Enter a string : ");
	fgets(src, sizeof(src), stdin);

	copyRec(src, dest, 0);

	printf("Copied String : %s", dest);

	// returning Success
	return(0);
}


// copyRec() definition
void copyRec(char *src, char *dest, int le)
{
	// Code

	if(src[le] == '\0')
	{
		dest[le] = '\0';
		return;
	}

	dest[le] = src[le];
	copyRec(src, dest, le + 1);
}