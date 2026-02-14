#include<stdio.h>

int main() {
    int a, b;
    int s = 0;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (b == 9)
            s++;
        a /= 10;
    }
    if (s == 1)
    printf("YES\n");
    else 
    printf("NO\n");
    return 0;
}