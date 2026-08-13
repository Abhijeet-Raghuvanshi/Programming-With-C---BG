/**
 * @file : problem_I.c
 * @brief : Solving problem - i.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 13 August 2026 (Thursday) - 11:47 AM
 */

 /**
 * PROBLEM - 
 * 
 * 	Read an entire line into computer and encode it as reading. Display the original line as output 
 *  after decoding it.
 */

// Headers 
#include<stdio.h>

// Global function declaration 
void 	encoder();
void  	decoder();

// Global variable definition
char iarr[100] = {0};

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
	printf("Enter a sentence (max letters : 50) : ");
	scanf("%[^\n]", iarr);

	printf("\nEncoding............\n\n ");
	// Encoding and displaying
	for( int le = 0; le < 50; le++ )
	{
		// Loop body
		if( iarr[le] == 0 )
			break;

		iarr[le] = iarr[le] - 30;
	}

	for( int le = 0; le < 50; le++ )
	{
		// Loop body
		if( iarr[le] == 0 )
			break;

		printf("%c", iarr[le]);
	}
}


void  	decoder()
{
	// Code

	printf("\n\nDecoding............\n\n ");

	// Decoding and displaying 
	for( int le = 0; le < 50; le++ )
	{
		// Loop body
		if( iarr[le] == 0 )
			break;

		iarr[le] = iarr[le] + 30;
	}

	for( int le = 0; le < 50; le++ )
	{
		// Loop body
		if( iarr[le] == 0 )
			break;

		printf("%c", iarr[le]);
	}
}


/*****************************************************\
 
Output Display :
 
 ------------- Letter Encoder ---------------
 Enter a sentence (max letters : 50) : Real time power grid detection with voltage and frequency.

 Encoding............

  4GCNVKOGRQYGTITKFFGVGEVKQPYKVJXQNVCIGCPFHT

 Decoding............

  Real time power grid detection with voltage and fr

 ------------- Complete ---------------
 \**********************************************/
