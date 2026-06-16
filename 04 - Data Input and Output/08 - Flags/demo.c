/**
 * @file : demo.c
 * @brief : Use of flags with integers and floating point numbers.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 10:17 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable deninition
	int i = 123;
	float x = 12.0f, y = -3.3f;

	// Output display
	printf(": (%6d) (%7.0f) (%10.1e) : \n\n", i, x, y);				// Display without flags
	printf(": (%-6d) (%-7.0f) (%-10.1e) : \n\n", i, x, y);			// flag used ( '-' ) : blank space shifted in right 
																	//					   to fulfil minimum field width. 

	printf(": (%+6d) (%+7.0f) (%+10.1e) : \n\n", i, x, y);			// flag used ( '+' ) : show to show data preceded by 
																	//                     appropiate sign.

 	printf(": (%-+6d) (%-+7.0f) (%-+10.1e) : \n\n", i, x, y);		// flag used ( '-' and '+') : to show appropiate sign of data
 																	// 							  as well as shift the blankspace to right side.

	printf(": (%7.0f) (%#7.0f) (%7g) (%#7g) : \n\n", x, x, y, y);	// flag used ('#') : to include a decimal point which printed 
																	// 					 with f - type conversion, to include the trailing zeros 
																	// 					 in the number which printed with g - type conversion.

	/*
		OUTPUT DISPLAY :

		: (   123) (     12) (  -3.3e+00) :

	    : (123   ) (12     ) (-3.3e+00  ) :

		: (  +123) (    +12) (  -3.3e+00) :

		: (+123  ) (+12    ) (-3.3e+00  ) :

		: (     12) (    12.) (   -3.3) (-3.30000) :
	
	*/

	// return success
	return(0);
}
