// Structures in C
#include <stdio.h>
struct Emp
{
   char name[15];
   int age;
   char zone[10];
   float salary;
 
};

int main() {
    struct Emp el = {"David", 30, "East", 40000.50};

    // Display Employer Data
    printf("Employee Name: %s\n", el.name);
    printf("Employee Age: %d\n", el.age);
    printf("Employee Zone: %s\n", el.zone);
    printf("Employee Name: %.2f\n", el.salary);
 }
