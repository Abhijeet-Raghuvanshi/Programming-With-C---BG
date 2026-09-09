/**
 * @file : program02.c
 * @brief : Demonstration of if statement.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 10 Sept 2026 (Thursday) - 12:01 AM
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
		printf("\n%d Number is greater than %d\n", num1, num2);

	if ( num1 < num2 )
		printf("\n%d is smaller than %d\n", num1, num2);

	if ( num1 == num2 )
		printf("\n%d is equal to %d\n", num1, num2);

	// return success
	return(0);
}


/*****************************************************\
 
Output Display :
 
 Enter two numbers : 20 20

 20 is equal to 20
 ------------- Complete ---------------
 \**********************************************/