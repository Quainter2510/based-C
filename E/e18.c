#include<stdio.h>

int main() {
    const int size = 8;
    int a[8] = {0};
    int n;
    scanf("%d", &n);
    
    for (int i = 2; i <= n; i++) 
        for (int j = 0; j < size; j++) 
            if (i % (j + 2) == 0)
                a[j]++;
        
    for (int i = 0; i < size; i++)
        printf("%d %d \n", i + 2, a[i]);
        
    return 0;
}