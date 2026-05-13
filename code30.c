// Call By Refference

#include<stdio.h>

void changeValue(int *x){
    *x =10;
    printf("Value = %d\n", *x);
}

int main() {
    int a = 5;
    
    printf("Value of a(Before) = %d\n", a);
    changeValue(&a);
    printf("Value of a(After) = %d", a);
    
    return 0;
}