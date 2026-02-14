#include<stdio.h>

int main() {
    int b, c;
    int s = 0;
    scanf("%d", &b);
    while (b > 0) 
    {
        c = b % 10;
        s += c;
        b /= 10;
    }
    if (10 == s)
        printf("YES\n");
    else
        printf("NO\n");
    return 0;
}