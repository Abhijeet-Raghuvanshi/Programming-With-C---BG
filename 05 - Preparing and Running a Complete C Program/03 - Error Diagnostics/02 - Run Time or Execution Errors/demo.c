/**
 * @file : demo.c
 * @brief : Demonstration of Run Time and Execution Errors.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 June 2026 (Wednesday) - 08:14 PM
*/

// Headers
#include <stdio.h>
#include <math.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition

	float a = 0.0f, b = 0.0f, c = 0.0f, d = 0.0f, x1 = 0.0f, x2 = 0.0f;

	// read input data
	printf("\na = ");
	scanf("%f", &a);

	printf("b = ");
	scanf("%f", &b);

	printf("c = ");
	scanf("%f", &c);

	// Carryout the calculations
	d = sqrt( b * b - 4 * a * c );
	x1 = ( - b + d / ( 2 * a ) );
	x2 = ( - b - d / ( 2 * a ) );

	// Displaying result
	printf("/nx1 = %e,  x2 = %e\n\n", x1, x2);

	// return success
	return(0);
}


/*

	ERRORS : 

	1. If inputs are : 
		a = 1.0
		b = 2.0
		c = 3.0

	   Output : /nx1 = -nan(ind),  x2 = -nan(ind) 
	   nan : Not a Number
	   ind : indeterminate


	2. Input :
		a = 1E-30
 		b = 1E10
		c = 1E36

	   Output :	/nx1 = inf,  x2 = -inf
	   -> inf is an acronym for infinity.
*/