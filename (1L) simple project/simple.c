/*=======================================================*/
/* Breanna Weitenbeck Section 1
 * Lab Assignment (1L) 9/5/2025
 * The following program takes two numbers and answers equations*/
/* =======================================================*/
#include <stdio.h>

/*=======================================================*/
int main(void)
{
    float x = 0;
    float y = 0;
	float result = 0;

    /* Ask the user for x and y */
    printf("Please enter two numbers: ");
    scanf("\n%f%f", &x, &y);
	printf("Values are: %6.2f and %6.2f\n", x, y);

	/*Sum result*/
	result = x+y;
	printf("Add: %6.2f\n", result);

	/*Difference result*/
	result = x-y;
	printf("Subtract: %6.2f\n", result);

	/*Product Result*/
	result = x*y;
	printf("Multiply: %6.2f\n", result);

	/*Quotient Result*/
	result = x/y;
	printf("Division: %6.2f\n", result);

	/* Product - Sum Result*/
	result = (x*y)-(x+y);
	printf("Computation 1: %6.2f\n", result);

	/* Algebraic Equation Result*/
	result = (x*x*x)+(3*x*x*y)+(3*x*y*y)+(y*y*y);
	printf("Computation 2: %6.2f\n", result);


    return 0;
}

