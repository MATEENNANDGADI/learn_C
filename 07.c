#include <stdio.h>

int main() { 
    int l , b;
    float p = 3.15;
    scanf("%d", &l); 
    scanf("%d", &b); 
    int area=l*b;
    printf("Area of rectangle %d and %d is: %d\n%f",l,b, area,p);
    return 0;
}