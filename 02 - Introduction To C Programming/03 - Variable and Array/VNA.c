/**
 * @file : VNA.c
 * @brief : Demonstration of variables and arrays in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June 2026 (Monday) - 08:28 PM
*/

// Headers
#include <stdio.h>

// Global variable definition				- can accessible everywhere in this program
int inum = 45679;					// variable definition Globally
int iarr[4] = {2,0,2,6};					// array definition Globally

// entry point function
int main(void)
{
	// Code

	// Local variable definition			- cannot acccessible outside this function
	int inum2 = 27499;				// variable definition locally
	int iarr2[2] = {6,9};				// array definition locally

	// Printing Global variables and array
	printf("Global\ninum = %d\niarr = ", inum);

	for(int le = 0; le < 4; le++)
	{
		printf("%d ", iarr[le]);
	}


	// printing Local Variables
	printf("\n\nLocal\ninum1 = %d\niarr2 = ", inum2);

	for(int le = 0; le < 2; le++)
	{
		printf("%d ", iarr2[le]);
	}

	// return success
	return(0);
}