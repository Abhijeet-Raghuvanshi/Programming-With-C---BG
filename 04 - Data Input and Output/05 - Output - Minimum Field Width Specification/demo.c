/**
 * @file : demo.c
 * @brief : Demonstration of minimum field width specification.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 09:21 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int i = 12345;
	float x = 345.678f;

	// Display output
	printf("(%3d) (%5d) (%8d)\n\n", i, i, i);
	printf("(%3g) (%10g) (%13g)\n\n", x, x, x);
	printf("(%3g) (%13g) (%16g)\n\n", x, x, x);

	/**
	 * OUTPUT DISPLAY :

	   (12345) (12345) (   12345)

	   (345.678) (   345.678) (      345.678)

	   (345.678) (      345.678) (         345.678)
	*/

	// return success
	return(0);
}