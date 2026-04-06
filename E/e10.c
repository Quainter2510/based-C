#include<stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    const int size = 12;
    int a[size];
    for (int i = 0; i < size; i++) 
        scanf("%d", &a[i]);
    
    for (int i = size - 1; i  > 3; i--) 
        swap(&a[i - 4], &a[i]);
    
    
    for (int i = 0; i < size; i++) 
        printf("%d ", a[i]);
    
    return 0;
}