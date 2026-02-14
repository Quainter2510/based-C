#include<stdio.h>

int main() {
    int a, b;
    int s = 0;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (1 << b & s)
        {
            printf("YES\n");
            return 0;
        }
        s |= 1 << b;
        a /= 10;
    }
    printf("NO\n");
    return 0;
}