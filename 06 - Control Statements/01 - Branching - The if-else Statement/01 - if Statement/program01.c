/**
 * @file : program01.c
 * @brief : Demonstration of if statement.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 09 Sept 2026 (Wednesday) - 11:56 PM
*/

// Header
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code
	int num1 = 0, num2 = 0;

	// prompting user
	printf("\nEnter two numbers : ");
	scanf("%d %d", &num1, &num2);

	// if statememt
	if ( num1 > num2 )
		printf("\n%d Number is greater\n");

	// return success
	return(0);
}




/*****************************************************\
 
Output Display :
 
 Enter two numbers : 20
 10

 20 Number is greater

\**********************************************/