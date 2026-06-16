/**
 * @file : demo2.c
 * @brief : Demonstration of minimum field width specification.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 10:01 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	short a = 12, b = 75;
	long c = 32566547, d = 609785468;

	// Output 
	printf("(%5hd) (%6hx) (%6lo) (%lu)", a, b, c, d);

	/*
		OUTPUT DISPLAY :

		(   12) (    4b) (174166423) (609785468)
	*/ 

	// return success
	return(0);
}
