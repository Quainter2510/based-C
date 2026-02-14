#include<stdio.h>

int main() {
    int a;
    int s = 0;
    scanf("%d", &a);
    while (a > 0)
    {
        s += a % 10;
        a /= 10;
    }
    printf("%d\n", s);
    return 0;
}