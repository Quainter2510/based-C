#include "stdio.h"
#include "string.h"


int main() {
    int s = 0;
    int min = 10000;
    int max = 0;
    int n;
    scanf("%d", &n);
    while (n != 0) {
        s += n;
        if (min > n)
            min = n;
        if (max < n)
            max = n;
        scanf("%d", &n);    
    } 
    printf("%d\n", (min + max) * (max - min + 1) / 2 - s);
    return 0;
}