#include <stdio.h>

int main() {
    int number;
    int number2;

    // Prompt the user
    printf("Enter an integer: ");
    
    // Read input using scanf
    scanf("%d", &number );
    scanf("%d" , &number2);
    int area = number * number2;
    printf("area is : %d\n", area);

    return 0;
}
