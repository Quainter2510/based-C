#include<stdio.h>

int count(int n, int* q, int s) {
    int res = 0;
    for (int i = 0; i < s; i++) {
        if (*q == n)
            res++;
        q++;
    }
    return res;
}

int main() {
    const int size = 10;
    int a[size];
    for (int i = 0; i < size; i++) 
        scanf("%d", &a[i]);
    
    
    for (int i = 0; i < size; i++)
        if (count(a[i], a, size) == 1)
    
            printf("%d\n", a[i]);

    
    return 0;
}