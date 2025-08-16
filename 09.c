#include <stdio.h>

int main() { 
    int age = 12;
    
    if(age > 10 && age < 20 && age!= 11 || age == 5 ) {
        printf("%d",  age);
    }
    switch(age){
        case 12:
            printf("Age is 12\n");
            break;
        case 15:
            printf("Age is 15\n");
            break;
        default:
            printf("Age is not 12 or 15\n");
        }
    return 0;
}