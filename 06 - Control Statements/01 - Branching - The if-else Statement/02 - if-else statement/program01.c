/**
 * @file : program01.c
 * @brief : Demonstration of if-else statement.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 10 Sept 2026 (Thursday) - 12:11 AM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// code

	// Local variable definition
	float num1 = 0.00f, num2 = 0.00f;

	// Prompting user
	printf("\nEnter two floating point values : ");
	scanf("%f %f", &num1, &num2);

	if ( num1 == num2 )
		printf("\n%.2f is equal to %.2f\n", num1, num2);

	else
		printf("\n%.2f is not equal to %.2f\n", num1, num2);

	// Return success
	return(0);
}



/*****************************************************\
 
Output Display :
 

Enter two floating point values : 20.8 20.8

20.80 is equal to 20.80

 ------------- Complete ---------------
 \**********************************************/