/**
 * @file : squareRoot.c
 * @brief : Calculating square root and printing floating point answer.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 08:29 PM
*/

// Headers
#include <stdio.h>
#include <math.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	float i = 2.0, j = 3.0;

	// Calculating and printing
	printf("%f %f %f %f", i, j, (i + j), sqrt(i + j));

	// Return success
	return(0);
}