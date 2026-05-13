// A Simple Function In C

#include <stdio.h>
char checkGrade(int score){
    if (score >= 50){
        return 'P';
    }
    else{
        return'F';
    }
 
}

int main() {
    
    
    printf("Results: %c", checkGrade(60));


    
    return 0;
}