#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    double ans = 1;
     for (i = 1; i <= 100; i++){
       ans = ans * i;
     }
 printf("The Product of the first integer is %lf\n", ans);
   return 0;
}