#include<stdio.h>


int main() {
    const int size = 10;
    int cnt1 = 0;
    int cnt2 = 0;
    int q = 0;
    int a[size];
    int b[size];
    for (int i = 0; i < size; i++) {
        scanf("%d", &q);
        if (q > 0) 
            a[cnt1++] = q;
        else if (q < 0)
            b[cnt2++] = q;
    }
    

    for (int i = 0; i < cnt1; i++) 
        printf("%d ", a[i]); 
    for (int i = 0; i < cnt2; i++) 
        printf("%d ", b[i]); 
    return 0;
}