/**
 * @file : demo3.c
 * @brief : The use of flag with string.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 June 2026 (Tuesday) - 11:07 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char line[12] = "lower-case";

	// Displaying output
	printf(": (%15s) (%15.5s) (%.5s) :\n\n", line, line, line);
	printf(": (%-15s) (%-15.5s) (%-.5s) :\n\n", line, line, line);

	/*
		OUTPUT DISPLAY :

		: (     lower-case) (          lower) (lower) :

		: (lower-case     ) (lower          ) (lower) :


	*/

	// return success
	return(0);
}