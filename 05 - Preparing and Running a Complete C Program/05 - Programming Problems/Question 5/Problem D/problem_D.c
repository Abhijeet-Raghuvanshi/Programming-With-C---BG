/**
 * @file : problem_D.c
 * @brief : Solving problem - d.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 21 July 2026 (Tuesday) - 07:40 PM
 */

/**
 * PROBLEM - 
 * 
 * 	Determine how much money (in dollars) is in a piggy bank that contains several half-dollars, 
 *  quarters, dimes, nickels and pennies. Use the following values to test your program: 
 *  11 half-dollars, 7 quarters, 3 dimes, 12 nickels and 17 pennies. 
 * 	(Answer - $8.32)
 */


// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	float dollars = 0.0f;
	float half_dollars = 0.0f;
	float quaters = 0.0f;
	float dimes = 0.0f;
	float nickels = 0.0f;
	float pennies = 0.0f;
	float totalMoney = 0.0f;

	// Prompting user
	printf("\n\nTotal Money in Piggy Bank : \n\n");

	printf("\nEnter the number of dollars : ");
	scanf("%f", &dollars);

	printf("\nEnter the number of half dollars : ");
	scanf("%f", &half_dollars);

	printf("\nEnter the number of quaters : ");
	scanf("%f", &quaters);

	printf("\nEnter the number of dimes : ");
	scanf("%f", &dimes);

	printf("\nEnter the number of nickels : ");
	scanf("%f", &nickels);

	printf("\nEnter the number of pennies : ");
	scanf("%f", &pennies);

	// Calculating the total money 
	dollars = dollars * 1.0;
	half_dollars = half_dollars * 0.50;
	quaters = quaters * 0.25;
	dimes = dimes * 0.10;
	nickels = nickels * 0.05;
	pennies = pennies * 0.01;

	totalMoney = dollars + half_dollars + quaters + dimes + nickels + pennies;

	// Displaying output
	printf("\nTotal Money in Piggy Bank is : $%.2f\n", totalMoney);

	// returning success
	return(0);
}