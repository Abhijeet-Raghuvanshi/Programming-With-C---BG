/**
 * @file : Problem_C.c
 * @brief : Solving the problem c - Converting temperature into Degree Celcius.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 July 2026 (Tuesday) - 07:21 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable defintion
	float Celcius = 0, Fahr = 0;

	// Prompting user
	printf("\nEnter tempeture in Fahremheit : ");
	scanf("%f", &Fahr);

	// Converting into celcius
	Celcius = ( 5.0 / 9.0 ) * ( Fahr - 32 );					/**********************/ 

	// Displaying result 
	printf("\nTemperature in degree Celcius is : %.3f degree\n", Celcius);

	// returning success
	return(0);

}