#include<stdio.h>

int main() {
    int a, b, t;
    scanf("%d%d", &a, &b);
    while (a * b != 0)
    {
        t = a;
        a = b;
        b = t % b;
    }
    printf("%d\n", a);
    return 0;
}