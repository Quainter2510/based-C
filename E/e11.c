#include<stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    const int size = 10;
    int a[size];
    for (int i = 0; i < size; i++) 
        scanf("%d", &a[i]);
    
    for (int i = 0; i < size; i++) 
        for (int j = i; j < size; j++) 
            if (a[i] % 10 > a[j] % 10)
                swap(&a[i], &a[j]);
        
    
    
    for (int i = 0; i < size; i++) 
        printf("%d ", a[i]);
    
    return 0;
}