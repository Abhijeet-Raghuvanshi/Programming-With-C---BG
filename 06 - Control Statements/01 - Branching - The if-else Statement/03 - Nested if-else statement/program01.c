/**
 * @file : program01.c
 * @brief : Demonstration of nested if-else statement.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 10 Step 2026 (Thursday) - 12:21 AM
*/

// Headers
#include<stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable defintion
	int a = 0, b = 0, c = 0;

	// Prompting user
	printf("\nEnter three integers : ");
	scanf("%d %d %d", &a, &b, &c);

	// nested if-else
	if( a > b )
	{
		if ( a > c )
			printf("\n%d is greater\n", a);
		else
			printf("\n%d is greater\n", c);
	}

	else
	{
		if( b > c )
			printf("\n%d is greater \n", b);

		else
			printf("\n%d is greater \n", c);
	}

	// return success
	return(0);
}



/*****************************************************\
 
Output Display :
 Enter three integers : 20 40
 100

 100 is greater

 \**********************************************/