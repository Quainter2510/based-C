#include<stdio.h>

int main() {
    int a, min, max;
    min = 1e6;
    max= -1e6;
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &a);
        if (a < min)
            min = a;
        if (a > max)
            max = a;
    }
    printf("%d\n", min + max);
    
    return 0;
}