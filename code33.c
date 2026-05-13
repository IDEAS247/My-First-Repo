#include <stdio.h>
#include <string.h>

int main(){

    char name[25];
    printf("What`s your Name?: ");
    fgets(name, 25, stdin);
    name[strlen(name)-1] = '\0';

    while(strlen(name) == 0){
        printf("You did not Enter your name\n");
        printf("What`s your Name?: ");
        fgets(name, 25, stdin);
        name[strlen(name)-1] = '\0';

    }
    
    printf("Hello %s", name);

}
