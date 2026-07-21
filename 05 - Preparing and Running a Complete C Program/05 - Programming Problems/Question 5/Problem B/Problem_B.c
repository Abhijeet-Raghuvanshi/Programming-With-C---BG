/**
 * @file : Problem_B.c
 * @brief : Solving the problem - b.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 July 2026 (Tuesday) - 07:17 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char name[20];

	// Solving problem - b

	printf("\nHI, WHAT'S YOUR NAME ? \n");
	scanf("%[^\n]", name);
	getchar();

	printf("\n\n");

	printf("\nWELCOME %s\n", name);
	printf("LET'S BE FRIENDS !\n");

	// Returning success
	return(0);
}