#include<stdio.h>



int main() {
    const int size = 10;
    int a[size];
    for (int i = 0; i < size; i++) 
        scanf("%d", &a[i]);
    
    
    
    
    for (int i = 0; i < size; i++)
        if ((a[i] % 100) / 10 == 0) 
            printf("%d ", a[i]);
    
    return 0;
}