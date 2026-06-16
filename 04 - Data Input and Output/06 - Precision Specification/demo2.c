/**
 * @file : demo2.c
 * @brief : To display a floation point number with a several different precision.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 09:45 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	float x = 123.456f;

	// Output 
	printf("(%f) (%.3f) (%.1f)\n\n", x, x, x);
	printf("(%e) (%.5e) (%.3e)\n\n", x, x, x);


	/*
		OUTPUT DISPLAY :

		(123.456001) (123.456) (123.5)

	    (1.234560e+02) (1.23456e+02) (1.235e+02)
	*/

	
	// return success
	return(0);
}