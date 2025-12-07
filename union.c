#include <stdio.h>
union Data {
    int i;
    float f;
    char str[20];
};
int main() {
    union Data d;
    d.i = 10;
    printf("d.i = %d\n" , d.i);
    d.i = 220.5;
    printf("d.f = %.2f\n", d.f);
    printf("d.i (after writting d.f) = %d\n", d.i);
    return 0;
    
}
/*
d.i = 10
d.f = 0.00
d.i (after writting d.f) = 220
*/
