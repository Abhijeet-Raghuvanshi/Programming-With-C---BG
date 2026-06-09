/**
 * @file : demo.c
 * @brief : Demonstration of field width concept in scanf() Function.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 09 June 2026 (Tuesday) - 07:51 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int a, b, c;

	// Taking input from user
	printf("\n\nEnter Numbers three times : ");
	scanf("%3d %3d %3d", &a, &b, &c);

	// Output 
	printf("\n\nEntered Numbers %d  %d  %d\n", a, b, c);

	/*
		Case 1 : Input = 1 2 3 				Output = 1 2 3
		Case 2 : Input = 123 456 789		Output = 123 456 789
		Case 3 : Input = 123456789 			Output = 123 456 789
		Case 4 : Input = 1234 5678 9 		Output = 123 4 567 	(8,9 would be ignored)
	*/

	// return succcess
	return(0);
}
