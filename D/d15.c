#include<stdio.h>

int max_find(int max)
{
    int n;
    scanf("%d", &n);
    if (n == 0)
        return max;
    if (n > max)
        max = n;
    return max_find(max);
}

int main() {
    printf("%d\n", max_find(-1e6));
    return 0;
}