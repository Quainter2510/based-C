#include<stdio.h>

int main() {
    int b, c;
    int s = 0;
    scanf("%d", &b);
    if (b == 1)
    {
        printf("NO\n");
        return 0; 
    }
    for (int i = 2; i * i <= b; i++)
    {
        if (!(b % i))
        {
            printf("NO\n");
            return 0;
        }
    }
    printf("YES\n");
    return 0;
}