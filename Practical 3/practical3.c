#include<stdio.h>

int main () {
    int a, b;
    float f;
    char c;
    double d;

    printf("Enter an integer : ");
    scanf("%d", &a);
    printf("Enter another integer : ");
    scanf("%d", &b);
    printf("Enter a float : ");
    scanf("%f", &f);
    printf("Enter a character : ");
    scanf(" %c", &c); 
    printf("enter a double value : ");
    scanf("%lf", &d);

    printf("\n YOU ENTERED: \n");
    printf("INTEGER 1 : %d\n", a);
    printf("INTEGER 2 : %d\n", b);
    printf("float : %.2f\n", f);
    printf("character : %c\n", c);
    printf("double : %.3lf\n", d);

    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("\nafter swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    int *ptrA, *ptrB;
    ptrA = &a;
    ptrB = &b;

    printf("\n POINTER EXAMPLE :\n");
    printf("Address of a : %p\n", (void*)ptrA);
    printf("Address of b : %p\n", (void*)ptrB);
    printf("Value at address stored in ptrA : %d\n", *ptrA);
    printf("Value at address stored in ptrB : %d\n", *ptrB);

    return 0;
}


// Enter an integer : 1
// Enter another integer : 2
// Enter a float : 5
// Enter a character : 4
// enter a double value : 6

//  YOU ENTERED:
// INTEGER 1 : 1
// INTEGER 2 : 2
// float : 5.00
// character : 4
// double : 6.000

// after swapping:
// a = 2, b = 1

//  POINTER EXAMPLE :
// Address of a : 0061FF10
// Address of b : 0061FF0C
// Value at address stored in ptrA : 2
// Value at address stored in ptrB : 1