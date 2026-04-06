#include<stdio.h>

int main() {
    const int size = 10;
    int a[size];
    int x;
    int cnt = 0;
    scanf("%d", &x);
    while (x > 0) {
        a[cnt++] = x % 10;
        x /= 10;
    }

    for (int i = 0; i < cnt; i++) {
        for (int j = i; j < cnt; j++){
            if (a[i] < a[j]) {
                x = a[i];
                a[i] = a[j];
                a[j] = x;
            }
        }
    }
        
    for (int i = 0; i < cnt; i++)
        printf("%d", a[i]);
        
    return 0;
}