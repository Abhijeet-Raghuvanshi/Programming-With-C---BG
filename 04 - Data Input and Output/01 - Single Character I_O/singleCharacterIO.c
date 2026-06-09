/**
 * @file : singleCharacterIO.c
 * @brief : Demonstration of getchar() and putchar() functions in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June (Monday) - 10:09 PM
*/

// Headers 
#include <stdio.h>

// Entry point function
int main (void)
{
	// Code

	// Local variable definition
	char ch;

	// taking character input from user 
	printf("\nEnter a character : ");
	ch = getchar();						// input

	printf("\nEntered Character : ");
	putchar(ch);						// output

	// returning success
	return(0);
}
