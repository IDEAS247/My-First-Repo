// Ternary Operators in C

#include <stdio.h>
int main() {

    int age = 20;
    (age >= 18) ? printf("You can Vote") : printf("You cannot Vote");


    // How to store a from a Ternary operator to a Variable and use the variable later
    char operator = '+';
    int num1 = 10;
    int num2 = 5;

  int results = (operator == '-') ? (num1 + num2) : (num1 - num2);
    printf("\n\n%d", results);

    // Examples of Ternary operators
    // In-Line printf
    int age2 = 25;
    printf("\n\nYou are %s to Vote\n", (age2 >= 18) ? "Eligible" : "Not Eligible");

    // With
    int a = 5, b = 3;
    int max = (a > b) ? a : b;
    printf("\n\nMax : %d", max);
    
    // Nested Ternary(For Multiple Conditions)
    int num = 2;
    char* sign = (num > 0) ? "Positive" : (num < 0) ? "Negative" : "Zero";
    printf("\n\n%s", sign);
    
    // With side Effects
    int x = 1;
    int y = (x == 2) ? (printf("\n\nTrue Branch"), 10) : (printf("\n\nFalse Branch"), 20);
    return 0;
}