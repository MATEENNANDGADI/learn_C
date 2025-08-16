#include <stdio.h>

int main() { 
    float a = 3533.8874;
    int i = 99;
    int* j = &i;
    int** k = &j;
    printf("address: %u and %u pointing to %d nnn %d", &a , &i , k , *(&i));
    return 0;
}