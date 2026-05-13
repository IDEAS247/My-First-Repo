// Recursion In C example 3

#include <stdio.h>
int factFunc(int n);

int main() {

    int n;

    printf("Enter Number: ");
    scanf("%d", &n);

    int res = factFunc(n);
    printf("Factorial = %d", res);

    return 0;
}

int factFunc(int n) {
    if(n > 1) {
        return n*factFunc(n-1);
    }
    else{
        return 1;
    }
}