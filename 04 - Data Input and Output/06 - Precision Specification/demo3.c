/**
 * @file : demo3.c
 * @brief : The use of field width and precision specifications in conjuction width string output.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 09:51 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char line[12];

	// Taking input from user
	printf("Enter a String : ");
	scanf("%[^\n]", line);

	// Output display
	printf("(%10s) (%15s) (%15.5s) (%.5s)", line, line, line, line);

	/*
		OUTPUT DISPLAY :

		(hexadecimal) (    hexadecimal) (          hexad) (hexad)
	*/

	// return success
	return(0);
}
