#include<stdio.h>

int main() {
    int a[10];
    for (int i = 0; i < 10; i++) 
        scanf("%d", &a[i]);
    
    int f = -1e6;
    int s = -1e6;
    for (int i = 0; i < 10; i++) {
        if (f < a[i]) {
            s = f;
            f = a[i];            
        }
        else if (s < a[i])
            s = a[i];
    }
    printf("%d\n", f + s);
    return 0;
}