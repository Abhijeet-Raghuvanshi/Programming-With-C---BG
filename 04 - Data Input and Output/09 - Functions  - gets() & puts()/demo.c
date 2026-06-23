/**
 * @file : demo.c
 * @brief : This program will read and write a line of text.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 23 June 2026 (Tuesday) - 11:15 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char line[80];

	gets(line);					// This will read input (string) from terminal
	puts(line);					// This will write output (string) on terminal

	// return success
	return(0);
}
