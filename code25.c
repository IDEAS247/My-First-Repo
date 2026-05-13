// A simple If & Else Exercise

#include <stdio.h>
int main() {

    double number;

    printf("Enter Number: ");
    scanf("%lf", &number);

    if (number > 0)
    {
       printf("The Number is positive"); /* code */
    }
    else if(number < 0){
        printf("The Number is Negative");
    }
    else{
        printf("The number is zero");
    }

    return 0;
    
}
