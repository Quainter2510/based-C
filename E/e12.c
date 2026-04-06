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
    
    for (int i = 0; i < size / 2; i++) 
        for (int j = i; j < size / 2; j++) 
            if (a[i] > a[j])
                swap(&a[i], &a[j]);

    for (int i = size / 2; i < size; i++) 
        for (int j = i; j < size; j++) 
            if (a[i] < a[j])
                swap(&a[i], &a[j]);
        
    
    
    for (int i = 0; i < size; i++) 
        printf("%d ", a[i]);
    
    return 0;
}