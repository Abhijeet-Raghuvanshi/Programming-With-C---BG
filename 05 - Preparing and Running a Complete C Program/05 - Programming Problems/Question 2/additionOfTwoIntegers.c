/**
 * @file : additionOfTwoIntegers.c
 * @brief : Adding two integers and displaying the result.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 July 2026 (Tuesday) - 06:21 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int num1 = 0, num2 = 0, sum = 0;

	// Prompting User
	printf("\n\nEnter two intergers values for sum : ");
	scanf("%d %d", &num1, &num2);

	// Calculating sum 
	sum = num1 + num2;

	// Displaying result
	printf("\nSum is : %d\n", sum);

	// returning success
	return(0);
}