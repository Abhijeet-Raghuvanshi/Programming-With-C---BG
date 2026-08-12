/**
 * @file : problem_F.c
 * @brief : Solving problem - f.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 12 August 2026 (Wednesday) - 07:23 PM
 */

/**
 * PROBLEM - 
 * 
 * 	Calculate the mass of air in an automobile tire, Using formula :
 * 		PV = 0.37 m( T + 460 )
 * 
 *  P = pressure, pound per square inch ( psi )
 *  V = Volume, cubic feet
 *  m = mass of air, pounds
 *  T = temperature, degree Fahrenite
 * 
 *  Given = 1. Tire contains 2 cubic feet of air.
 * 			2. Assume the pressure is 32 psi at room temperature.
 */

// Header
#include <stdio.h>

// Entry point function
int main( void )
{
	// Code

	// Local variable definition
	double 	 P = 32.0;
	double   V = 2.0;
	double   m = 0.0;
	double   T = 0.0;

	// Prompting user
	printf("\n\nEnter the temperature in degree fahrenite : ");
	scanf("%lf", &T);

	// Calculating mass of air
	m = (P * V) / ( 0.37 * ( T + 460 ) );

	// Displaying result 
	printf("\nThe mass of air = %.4lf\n", m);

	// return success
	return (0);
}

