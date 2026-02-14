#include<stdio.h>

int main() {
    int a, b;
    int s = 0;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (b % 2)
        {
            printf("NO\n");
            return 0;
        }
        a /= 10;
    }
    printf("YES\n");
    return 0;
}