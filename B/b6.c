#include<stdio.h>

int main() {
    int a, b;
    int last = -1;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (b == last)
        {
            printf("YES\n");
            return 0;
        }
        last = b;
        a /= 10;
    }
    printf("NO\n");
    return 0;
}