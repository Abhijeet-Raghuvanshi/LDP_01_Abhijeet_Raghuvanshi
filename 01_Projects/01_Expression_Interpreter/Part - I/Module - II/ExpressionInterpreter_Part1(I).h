/**
 * @file : ExpressionInterpreter_Part1(I).h
 * @brief : Header file for ExpressionInterpreter_Part(I) source code.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 26 Dec 2025 (Friday) - 11:47 PM
*/

/*
	Condition compilation to prevent multiple includes of this file
*/

#ifndef 	EIP_H
#define 	EIP_H


// Constants and macros
#ifndef  	RET_VALUES
#define  	RET_VALUES

#define  	SUCCESS 	0
#define  	FAILURE 	-1

#endif  	/*	RET_VALUES	*/


// ------------------- Helper Function declaration --------------------
extern  mvStringSeparator(char *String);

extern 	mvStringTokenization(char *token);


#endif 		/*	EIP_H	*/
