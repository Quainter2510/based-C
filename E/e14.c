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
    int cnt = 0;
    int a[size];
    int b[size];
    for (int i = 0; i < size; i++) 
        scanf("%d", &a[i]);
    
    for (int i = 0; i < size; i++) {
        if (count(a[i], a, size) > 1 && count(a[i], b, cnt) == 0) {
            b[cnt] = a[i];
            cnt++;
        }
    }

    for (int i = 0; i < cnt; i++) 
        printf("%d ", b[i]); 
    return 0;
}