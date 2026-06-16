/**
 * @file : demo.c
 * @brief : Use of uppercase conversion characters.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 10:10 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int a = 0x80ec;
	float b = 0.3e-12;

	// Output Display
	printf("(%4x) (%10.2e) \n\n", a, b);			// Lowercase printing
	printf("(%4X) (%10.2E) \n\n", a, b);			// Uppercase printing

	/*
		OUTPUT DISPLAY :

		(80ec) (  3.00e-13)

	    (80EC) (  3.00E-13)
	*/

	// return success
	return(0);
}
