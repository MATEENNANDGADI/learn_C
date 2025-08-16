#include <stdio.h>

int main() { 
    int a = 5;
    int g = a;
    float y = 19.87;
    g = (int) y; // typecasted
    printf("%d %f",g,y);
    return 0;
}