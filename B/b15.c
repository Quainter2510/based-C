#include<stdio.h>

int main() {
    int a;
    int c = 0;
    scanf("%d", &a);
    while (a != 0)
    {
        if (!(a % 2))
            c++;
        scanf("%d", &a);
    }
    printf("%d\n", c);
    return 0;
}