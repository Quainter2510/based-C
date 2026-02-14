#include<stdio.h>

int main() {
    int a, b, s;
    s = 0;
    scanf("%d%d", &a, &b);
    for (int i = a; i <= b; i++)
        s += i * i;
    printf("%d", s);
    return 0;
}