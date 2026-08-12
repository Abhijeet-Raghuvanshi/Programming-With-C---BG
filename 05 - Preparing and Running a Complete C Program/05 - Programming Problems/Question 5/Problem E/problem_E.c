/**
 * @file : problem_E.c
 * @brief : Solving problem - e.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 August 2026 (Wednesday) - 06:53 PM
 */

/**
 * PROBLEM - 
 * 
 * 	Calculate the area and the volume of sphere using formulas.
 *  1. V = ( 4 pie r^3 ) / 3 
 *  2. A = 4 pie r^2 
 * 
 */

// Header 
#include <stdio.h>

// Constants and macros
#define 	PIE 	3.141592

// Global function declaration
void 	SVolume( double radius );
void  	SArea( double radius );

// Global variable definition
double num = 0;
double result = 0;

// Entry point function
int main(void)
{
	// Code

	// Prompt user
	printf("\n\nEnter the radius : ");
	scanf("%lf", &num);

	// Function calling
	printf("\n\n----------- Area Of Sphere -----------\n");
	SArea( num );
	printf("Area = %.4lf", result);

	printf("\n\n----------- Volume Of Sphere -----------\n");
	SVolume( num );
	printf("Volume = %.4lf\n", result);

	// return success
	return (0);
}

// Function declaration
void 	SArea( double radius )
{
	// Code

	// Area of Sphere
	result = 4 * PIE * radius * radius;

	// // returning result
	// return( result );
}

void  	SVolume( double radius )
{
	// Code

	// Volume of Sphere
	result = ( 4 * PIE * radius * radius * radius ) / 3;

	// // returning result
	// return ( result );
}