// Recursion In C example 2

#include <stdio.h>
int factFunc(int n);

int main() {

     
    printf("Factorial = %d", factFunc(7));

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