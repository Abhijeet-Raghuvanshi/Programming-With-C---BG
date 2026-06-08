/**
 * @file : operator_and_expression.c
 * @brief : Demonstration of operators and expressions in C.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 08 June 2026 (Monday) - 08:37 Pm
*/

// Headers
#include <stdio.h>

// Entry point function
int main(void)
{
	// Code

	// Local variable definition
	int num1 = 10;
	int num2 = 22;

	/**********************************************\
	 * 			Operators And Expressions
	\**********************************************/

	// 1 - Unary operator

	printf("\n\nUnary Operators : \n");
	printf("%d\n", -(num1));
	printf("%d\n", num1++);
	printf("%d\n", num1--);
	printf("%d\n", sizeof(num1));
	printf("%ld\n", (long)num1);

	// 2 - Arithmetic Operator

	printf("\nArithmetic Operators : \n");
	printf("%d\n", num1 * num2);
	printf("%d\n", num1 / num2);
	printf("%d\n", num1 % num2);
	printf("%d\n", num1 + num2);
	printf("%d\n", num1 - num2);

	// 3 - Relational Operator

	printf("\nRelational Operators : \n");
	printf("%d\n", (num1 > num2));
	printf("%d\n", (num1 < num2));
	printf("%d\n", (num1 >= num1));
	printf("%d\n", (23 <= 50));

	// 4 - Equality Operators

	printf("\nEquality Operators : \n");
	printf("%d\n", (num1 == num2));
	printf("%d\n", (num1 != num2));

	// 5 - Logical Operators

	printf("\nLogical Operators : \n");
	printf("%d\n", (num1 > num2 && num1 < 100));
	printf("%d\n", (num1 < num2 || num1 < 100));
	printf("%d\n", !(num1 == num1));

	// 6 - Conditional operator

	printf("\nConditional Operator : \n");
	printf("%d\n", (num1 < num2 ? num1 : num2));

	// 7 - Assignment Operators

	printf("\nAssignment Operators : \n");
	printf("%d\n", num1 = 1);
	printf("%d\n", num2 += 23);
	printf("%d\n", num1 -= 12);
	printf("%d\n", num2 *= 3);
	printf("%d\n", num1 /= 2);
	printf("%d\n", num2 %= 5);

	// return Success
	return(0); 
}