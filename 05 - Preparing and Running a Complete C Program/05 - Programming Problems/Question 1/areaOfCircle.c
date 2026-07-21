/**
 * @file : areaOfCircle.c
 * @brief : Calculating the area of circle.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 July 2026 (Tuesday) - 06:09 PM
*/

// Header
#include <stdio.h>

// Entry point variable
int main(void)
{
	// Code

	// local variable definition
	float radius = 0.0f, area = 0.0f;

	// prompt user
	printf("\n\nEnter radius for calculating the area of circle : ");
	scanf("%f", &radius);

	// ERROR checking
	if ( radius < 0 )
	{
		fprintf(stderr,"\nERROR : Invalid value of radius.\n");
		return(0);
	}

	// Calculating area of circle
	area = 3.14159 * radius * radius;

	// Displaying result
	printf("\nArea of circle is : %.4f ", area);

	// returning success
	return(0); 
}
