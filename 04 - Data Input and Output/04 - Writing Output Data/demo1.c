/**
 * @file : demo1.c
 * @brief : Demonstrating the use of printf() function for displaying the data.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 08:18 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char item[20];
	int partno;
	float cost;

	// Taking input from user
	printf("Enter required data : ");
	scanf("%s %d %f", item, &partno, &cost);

	// Displaying output
	printf("\n\nEntered Data : %s %d %f\n", item, partno, cost);

	// return success
	return(0);
}