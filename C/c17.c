#include<stdio.h>

int is_happy_number(int b) {
    int m = 1, s = 0;
    while (b > 0) 
    {
        m *= b % 10;
        s += b % 10;
        b /= 10;
    }
    if (m == s)
        return 1;
    return 0;
}

int main() 
{
    int a;
    scanf("%d", &a);
    if (is_happy_number(a))
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}