/**
 * @file : sample.c
 * @brief : Sample interactive program in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date :  23 June 2026 (Tuesday) - 11:21 PM
*/

// Headers
#include <stdio.h> 

// Entry point function
int main(void)
{
	// Code

	// Local variable defintion
	char name[20];
	float score1, score2, score3, avg;

	// Taking input from user

	printf("Enter name : ");
	scanf(" %[^\n]", name);

	printf("First Score : ");
	scanf("%f", &score1);

	printf("Second Score : ");
	scanf("%f", &score2);

	printf("Third Score : ");
	scanf("%f", &score3);

	// Calculating average
	avg = ( score1 + score2 + score3 ) / 3;

	// Displaying Output
	printf("\n\nName : %-s\n\n", name);
	printf("Score 1 : %-5.1f\n", score1);
	printf("Score 2 : %-5.1f\n", score2);
	printf("Score 3 : %-5.1f\n\n", score3);
	printf("Average : %-5.1f\n\n", avg);

	// return success
	return(0);
}
