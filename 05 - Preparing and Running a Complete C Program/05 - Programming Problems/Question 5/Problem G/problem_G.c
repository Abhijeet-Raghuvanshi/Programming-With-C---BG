/**
 * @file : problem_G.c
 * @brief : Solving problem - g.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 August 2026 (Wednesday) - 07:47 PM
 */

/**
 * PROBLEM - 
 * 
 * 	Read a five letter word into the computer, then encode the word on letter by letter 
 *  basis by subtracting 30 from the numerical value that is used to represent each letter.
 * 
 *  Example - 'C'(97) ---> 'a'(67)
 */

// Headers 
#include<stdio.h>

// Global function declaration 
void 	encoder();

// Global variable definition
char iarr[5];

// Entry point function
int main(void)
{
	// COde

	// Start
	printf("\n\n ------------- Letter Encoder ---------------\n");

	// Calling function
	encoder();

	// End
	printf("\n\n ------------- Complete ---------------\n");

	// return success
	return(0);
}

// Function definition
void  	encoder()
{
	// Code

	// Prompting user
	printf("Enter a five letter word : ");
	scanf("%[^\n]", iarr);

	// Encoding and displaying
	for( int le = 0; le < 5; le++ )
	{
		// Loop body
		iarr[le] = iarr[le] - 30;
	}

	for( int le = 0; le < 5; le++ )
	{
		// Loop body
		printf("%c", iarr[le]);
	}
}


/*****************************************************\
 
Output Display :
 
Case 1 : 
 ------------- Letter Encoder ---------------
 Enter a five letter word : roses
 TQUGU

 ------------- Complete ---------------

Case 2 : 
 ------------- Letter Encoder ---------------
 Enter a five letter word : Japan
 ,CRCP

 ------------- Complete ---------------
 \**********************************************/
