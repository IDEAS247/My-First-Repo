#include <stdio.h>

int multiply(int a, int b){
    return a * b;
}
void printtimestable(int i, int j){
    int k;
    for(k=j; k<=j+12; k++){
        printf("%d * %d = %d\n", i,k,multiply(i,k));
    }
    return;
}
int main() {
    int num1, num2;
    printf("Please enter first number: ");
    scanf("%d", &num1);
    printf("Please enter second number: ");
    scanf("%d", &num2);
    printtimestable(num1, num2);

    return 0;
}