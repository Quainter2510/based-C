#include<stdio.h>

int main() {
    int a[5];
    for (int i = 0; i < 5; i++) 
        scanf("%d", &a[i]);
    
    int s = 1e6;
    for (int i = 0; i < 5; i++) 
        if (s > a[i])
            s = a[i];
    printf("%d\n", s);
    return 0;
}