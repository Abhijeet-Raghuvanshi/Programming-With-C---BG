/**
 * @file : problem_J.c
 * @brief : Solving problem - j.
 * @author : Abhijeet Raghuvanshi (raghuvanshiabhijeet6@gmail.com)
 * @Copyright : -
 * @date : 24 August 2026 (Monday) - 10:47 AM
 */

 /**
 * PROBLEM - 
 * 
 * 	Read into the computer a line of text containing both uppercase and lowercae letters.
 *  Write out the text with the uppercase and lowercase letters reversed, but all other 
 *  characters intact.
 * 
 *  Use : conditional operator ?, 
 *        islower(), tolower(), toupper()
 */


// Headers
#include <stdio.h>
#include <ctype.h>

// Function declaration
void 	reverseChar(char text[1024]);

// global variable definition 
char text[1024];


// Entry point function
int main(void)
{
	// Code

	// Prompting user 
	printf("Enter a Sentence : ");
	fgets(text, 1024, stdin);

	// Before reversing 
	printf("\nBefore reversing\n%s\n", text);

	// Reverse function calling
	reverseChar(text);

	// After reversing 
	printf("\nAfter reversing\n%s\n", text);

	// return success
	return(0);
}


// Function definition
void 	reverseChar(char text[1024])
{
	// Code

	// Local variable definition

	int le = 0;

	
	while( '\0' != text[le] )
	{
		if( (text[le] >= 'A' && text[le] <= 'Z') || ( text[le] >= 'a' && text[le] <= 'z') )
			text[le] = islower(text[le]) ? toupper(text[le]) : tolower(text[le]);

		le++;
	}
}



/*****************************************************\
 
Output Display :
 
Enter a Sentence : Hello WORLD! I am Learning C Programming @ 123.

Before reversing :
Hello WORLD! I am Learning C Programming @ 123.


After reversing :
hELLO world! i AM lEARNING c pROGRAMMING @ 123.


 \**********************************************/