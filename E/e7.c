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
    
    swap(&a[0], &a[4]);
    swap(&a[1], &a[3]);
    swap(&a[5], &a[9]);
    swap(&a[6], &a[8]);

    for (int i = 0; i < size; i++) 
        printf("%d ", a[i]);
    
    return 0;
}