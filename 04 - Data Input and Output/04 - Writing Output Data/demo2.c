/**
 * @file : demo2.c 
 * @brief : To display floating point output in 2 different ways.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 08:37 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	double x = 5000.0, y = 0.0025;

	// Displaying
	printf("%f %f %f %f\n\n", x, y, x*y, x/y);
	printf("%e %e %e %e\n", x, y, x*y, x/y);

	// return success
	return(0);
}
