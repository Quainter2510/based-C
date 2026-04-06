#include<stdio.h>
#include<string.h>


int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000] = {0};  // Обнуляем весь массив
    size_t bytes = fread(str, 1, sizeof(str) - 1, f);
    str[bytes] = '\0';
    int n = strlen(str);
    int k = 0;
    int cur = 1;
    for (int i = 0; i < n; i++) {
        if (str[i] == '*')
            k++;
        if (k == cur) {
            cur++;
            k = 0;
        }
    }
    if (k != 0 || k == 0 && cur == 1)
        fprintf(of, "NO");
    else {
        for (int i = 1; i < cur; i++) {
            for (int j = 0; j < cur - 1 - i; j++)
                fprintf(of, " ");
            for (int j = 0; j < i; j++)
                fprintf(of, "* ");
            fprintf(of, "\n");
        }
    }
    return 0;
}