#include <stdio.h>

void s(int* a , int* b){
    int* t;
    t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int a = 1;
    int b = 8;
    s(&a,&b);

    printf(" h %d %d", a , b);




    return 0;
}