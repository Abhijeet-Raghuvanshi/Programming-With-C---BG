/**
 * @file : program01.c
 * @brief : Demonstrate the if-else ladder.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 10 Sept 2026 (Thursday) - 12:31 AM
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int marks = 0;

	// prompting user
	printf("\nEnter total marks out of 100 : ");
	scanf("%d", &marks);

	// if-else ladder
	if ( marks >= 90 )
		printf("\n Grade : A \n");

	else if ( marks >= 75 && marks < 90 )
		printf("\n Grade : B \n");

	else if ( marks >= 50 && marks < 75 )
		printf("\n Grade : C \n");

	else if ( marks >= 30 && marks < 50 )
		printf("\n Grade : D \n");

	else
	 	printf("\n Grade : F \n");

	 // return success
	 return(0);
}




/*****************************************************\
 
Output Display :
 
 Enter total marks out of 100 : 60

 Grade : C
 
 \**********************************************/