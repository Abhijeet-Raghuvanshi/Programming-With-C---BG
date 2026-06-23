/**
 * @file : demo2.c
 * @brief : Implementation and use of flags with unsigned decimal, octal and hexadecimal numbers.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 June 2026 (Tuesday) - 10:56 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int i = 1234, j = 01777, k = 0xa08c;

	// Using Flags in printf()
	printf(": (%8u) (%8o) (%8x):\n\n", i, j, k);			// Printing without flags
	printf(": (%-8u) (%-8o) (%-8x):\n\n", i, j, k);			// ' - ' flag used
	printf(": (%#8u) (%#8o) (%#8x):\n\n", i, j, k);			// ' # ' flag used 
	printf(": (%08u) (%08o) (%08x):\n\n", i, j, k);			// ' 0 ' flag used

	/**
	 * OUTPUT DISPLAY :
	 * 
	 *  : (    1234) (    1777) (    a08c):
	 *
	 *	: (1234    ) (1777    ) (a08c    ):
	 *
	 *	: (    1234) (   01777) (  0xa08c):
	 *
	 *	: (00001234) (00001777) (0000a08c):
	 */ 
	

	// return success
	return(0);
}