/**
 * @file : demo.c 
 * @brief : Applying tracing technique to determine source of error.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 27 June 2026 (Saturday) - 07:15 PM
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
 
 	printf("\na = %e  b = %e  c = %e  d = %e\n", a, b, c, d);  				/*  tracing statement  */
	printf("\n( - b + d ) = %e\n", ( - b + d ));  							/*  tracing statement  */
	printf("( - b - d ) = %e\n", ( - b - d ));  							/*  tracing statement  */

	x1 = ( - b + d / ( 2 * a ) );
	x2 = ( - b - d / ( 2 * a ) );

	// Displaying result
	printf("\nx1 = %e,  x2 = %e\n\n", x1, x2);

	// return success
	return(0);
}

