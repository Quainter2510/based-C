#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);

    int ans = 0;
    for (int i = 0; i < n; i++) {
        if (str[i] == ' ' && str[i - 1] == 'a') ans++;
    }
    if (str[n - 1] == 'a') ans++;
    fprintf(of, "%d", ans);
    return 0;
}