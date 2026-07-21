/**
 * @file : compoundInterest.c
 * @brief : Calculating compound interest.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 July 2026 (Tuesday) - 06:41 PM
*/

// Headers
#include <stdio.h>
#include <math.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	float p = 0.0f;
	float r = 0.0f;
	int n = 0;
	float i = 0.0f;
	float f = 0.0f;

	// Prompting user
	printf("\nPlease enter a value for the principle (p) : ");
	scanf("%f", &p);

	printf("\nEnter a value for interest rate : ");
	scanf("%f", &r);

	printf("\nEnter number of years : ");
	scanf("%d", &n);


	// calculating interest
	i = ( r / 100 );

	// Calculating final amount
	f = p * pow( ( i + 1 ), n );

	// Displaying result 
	printf("\n\nThe final amount : %.4f\n", f);

	// returning success
	return(0);

}