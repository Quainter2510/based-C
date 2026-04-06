#include "stdio.h"
#include "string.h"

void calc_digit(int* arr, char* num, int size) {
    for (int i = 0; i < size; i++) 
        arr[num[i] - '0']++;    
}

int main() {
    int arr[10] = {0};
    char num[10000];
    scanf("%s", num);
    calc_digit(arr, num, strlen(num));
    for (int i = 0; i < 10; i++) 
        if (arr[i])
            printf("%d %d\n", i, arr[i]);
    return 0;
}