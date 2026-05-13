// One Dimensional  ARRAYS in C

#include <stdio.h>
int main() {

    int marks[3] = {90, 75, 88};
    int i;

    //display the elements
    for (i = 0; i < 3; i++)
    {
       printf("Marks[%d] = %d\n", i, marks[i]); /* code */
    }

    printf("\nMarks of 1st student = %d", marks[0]);
    printf("\nMarks of 2nd student = %d", marks[1]);
    printf("\nMarks of 3rd student = %d", marks[2]);

    return 0;
}