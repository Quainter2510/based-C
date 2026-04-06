#include<stdio.h>

int main() {
    int a[5];
    for (int i = 0; i < 5; i++) 
        scanf("%d", &a[i]);
    
    int s = 0;
    for (int i = 0; i < 5; i++) 
        s += a[i];
    printf("%.3f\n", (float)s/5);
    return 0;
}