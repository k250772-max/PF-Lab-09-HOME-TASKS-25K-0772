#include <stdio.h>

int main() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    printf("Initial values:\n");
    printf("a = %d, b = %d, c = %d\n\n", a, b, c);

    int *temp = p1;
    p1 = p2;
    p2 = p3;
    p3 = temp;

    *p1 += 50;
    *p2 -= 40;
    *p3 *= 30;

    printf("After first change:\n");
    printf("a = %d, b = %d, c = %d\n\n", a, b, c);

    p1 = &c;
    p2 = &a;
    p3 = &b;

    *p1 += 60;
    *p2 -= 20;
    *p3 *= 30;

    printf("After second change:\n");
    printf("a = %d, b = %d, c = %d\n", a, b, c);

    return 0;
}

