#include<stdio.h>

int main() {
    int a, b;
    int s = 0;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        s *= 10;
        s += b;
        a /= 10;
    }
    printf("%d\n", s);
    return 0;
}