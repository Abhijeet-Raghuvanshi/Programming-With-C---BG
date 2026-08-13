/**
 * @file : problem_H.c
 * @brief : Solving problem - h.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 August 2026 (Thursday) - 11:35 AM
 */

/**
 * PROBLEM - 
 * 
 * 	Decode the word we encoded in the problem G.
 * 
 *  Example : 
 * 		C(67) -----> a(97)
 */

// Headers 
#include<stdio.h>

// Global function declaration 
void 	encoder();
void  	decoder();

// Global variable definition
char iarr[5];

// Entry point function
int main(void)
{
	// COde

	// Start
	printf("\n\n ------------- Letter Encoder ---------------\n");

	// Calling function for encoding
	encoder();

	// Calling function for decoding 
	decoder();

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

	printf("\nEncoding............ --> ");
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


void  	decoder()
{
	// Code

	printf("\n\nDecoding............ --> ");

	// Decoding and displaying 
	for( int le = 0; le < 5; le++ )
	{
		// Loop body
		iarr[le] = iarr[le] + 30;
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
  Enter a five letter word : Japan

  Encoding............ --> ,CRCP

  Decoding............ --> Japan

  ------------- Complete ---------------

Case 2 : 
  ------------- Letter Encoder ---------------
  Enter a five letter word : roses

  Encoding............ --> TQUGU

  Decoding............ --> roses

  ------------- Complete ---------------
  
 \**********************************************/
