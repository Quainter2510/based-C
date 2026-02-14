#include<stdio.h>

int main() {
    int a, b;
    int s = 10;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (b >= s)
        {
            printf("NO\n");
            return 0;
        }
        a /= 10;
        s = b;
    }
    printf("YES\n");
    return 0;
}