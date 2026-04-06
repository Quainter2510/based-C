#include<stdio.h>

int main() {
    int a[10];
    for (int i = 0; i < 10; i++) 
        scanf("%d", &a[i]);
    
    int s = 1e6;
    int b = -1e6;
    int is = 1e6;
    int ib = 1e6;
    for (int i = 0; i < 10; i++) {
        if (s > a[i]) {
            s = a[i];
            is = i + 1;
        }
        if (b < a[i]) {
            b = a[i];
            ib = i + 1;
        }
    }
    printf("%d %d %d %d \n", ib, b, is, s);
    return 0;
}