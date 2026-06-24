/**
 * @file : simpleCompoundInterest.c
 * @brief : This program shows hoe to write a C program in a proper way.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 June 2026 (Wednesday) - 07:27 PM
*/


/*
	PROBLEM : Simple Compound Interest 
*/


// Headers 
#include <stdio.h>
#include <math.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	float p = 0.0f, r = 0.0f, n = 0.0f, i = 0.0f, f =0.0f;

	// Read input data ( including prompts )
	printf("\nEnter the value for the Principle (p) : ");
	scanf("%f", &p);

	printf("Enter the value for the Interest rate (r) : ");
	scanf("%f", &r);

	printf("Enter the value for the number of years (n) : ");
	scanf("%f", &n);

	/*  calculating i, then f  */

	i = ( r / 100 );

	f = p * pow( ( 1 + i ), n );

	// Displaying output
	printf("\nThe final value (f) : %.2f\n", f);

	// return success
	return(0);
}