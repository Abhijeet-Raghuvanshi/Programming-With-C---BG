/**
 * @file : demo2.c
 * @brief : Demonstration of circumflex operator (^) in scanf() function.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June 2026 (Monday) - 10:26 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition 
	char arr[30];

	// taking another input from the user

	printf("\nEnter a String : ");
	scanf("%[^\n]", arr);				// by using circumflex now scanf() will read every character except enter

	// Print result
	printf("\n\nEntered String : %s\n", arr);


	// return success
	return(0);
}
