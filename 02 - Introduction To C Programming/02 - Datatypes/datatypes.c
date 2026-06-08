/**
 * @file : datatypes.c
 * @brief : Demonstration of datatypes in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June 2026 (Monday) - 08:14 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char ch = 'A';
	short snum = 127;
	int inum = 945938;
	float fnum = 3.141f;
	long lnum = 426137890l;
	double dnum = 6383.6469247;

	// Printing
	printf("%c\n", ch);
	printf("%hd\n", snum);
	printf("%d\n", inum);
	printf("%f\n", fnum);
	printf("%ld\n", lnum);
	printf("%lf (%e)\n", dnum, dnum);
	

	// return success
	return(0);

}
