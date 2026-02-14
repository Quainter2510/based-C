#include<stdio.h>

int main() {
    int a, b;
    int min = 10, max = -1;
    scanf("%d", &a);
    while (a > 0)
    {
        b = a % 10;
        if (min > b)
            min = b;
        if (max < b)
            max = b;
        a /= 10;
    }
    printf("%d %d\n", min, max);
    return 0;
}