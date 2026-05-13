// Conditional OPerators in C
#include <stdio.h>
int main() {

    int a, b, c, d;
    a = 5;
    b = 10;
    c = (a > 2) ? 100: 50;
    d = (a > b) ? a: b;

    printf("The Value of c = %d\n", c);

    printf("The Result of d = %d", d);
    
    return 0;
}