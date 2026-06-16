/**
 * @file : demo3.c
 * @brief : Displaying string as output.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 16 June 2026 (Tuesday) - 08:43 PM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	char line[80];

	// taking input and displaying output
	scanf("%[^\n]", line);
	printf("%s\n\n", line);

	// return success
	return(0);
}
