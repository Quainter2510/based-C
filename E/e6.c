#include<stdio.h>

int main() {
    int a[12];
    for (int i = 0; i < 12; i++) 
        scanf("%d", &a[i]);
    
    int s = 0;
    for (int i = 0; i < 12; i++) {
        s += a[i];
    }
    printf("%.2f\n", (float)s/12);
    return 0;
}