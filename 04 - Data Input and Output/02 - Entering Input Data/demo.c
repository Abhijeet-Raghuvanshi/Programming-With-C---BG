/**
 * @file : demo.c
 * @brief : Demonstration of scanf() function for input the data.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June 2026 (Monday) - 10:17 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int x;
	float y;
	char ch[20];

	// taking input from user
	printf("\nEnter a number : ");
	scanf("%d", &x);

	printf("\nEnter a floating point number : ");
	scanf("%f", &y);

	printf("\nEnter a String : ");
	scanf("%s", ch);

	// Output 
	printf("\n\nEntered Number : %d\n", x);
	printf("Entered floating point number : %f\n", y);
	printf("Entered String : %s\n", ch);

	// returning success
	return(0);
}