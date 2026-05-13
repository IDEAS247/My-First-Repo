// A Function with Multilple Parameters
#include <stdio.h>

// Function Declaration & Definition
void detailsFunc(char player[], int rank,int point){
    printf("Player Name = %s\n", player);
    printf("Rank = %d\n", rank);
    printf("Point = %d\n", point);
}

int main() {

    // Function Call
    detailsFunc("Francis", 5, 20);
    detailsFunc("James", 15, 50);
    return 0;
}