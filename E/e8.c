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
    
    swap(&a[0], &a[3]);
    swap(&a[1], &a[2]);
    swap(&a[4], &a[7]);
    swap(&a[5], &a[6]);
    swap(&a[8], &a[11]);
    swap(&a[9], &a[10]);

    for (int i = 0; i < size; i++) 
        printf("%d ", a[i]);
    
    return 0;
}