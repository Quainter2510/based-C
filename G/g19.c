#include<stdio.h>
#include<string.h>


int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000];
    int let[26] = {0};
    int q = -1;
    int s = 0;
    fscanf(f, "%10000[^\n]", str);
    int n = strlen(str);
    for (int i = 0; i < n; i++) 
        let[str[i] - 'a']++;
    memset(str, 0, sizeof(str));
    for (int i = 0; i < 26; i++) {
        if (q == -1 && let[i] % 2)
            q = i;
        for (int j = 0; j < let[i] / 2; j++)
            str[s++] = 'a' + i;
    }
    str[s+1] = '\0';
    fprintf(of, "%s", str);
    if (q != -1)
        fprintf(of, "%c", 'a' + q);
    for (int i = 0; i < s; i++) 
        fprintf(of, "%c", str[s - i - 1]);
    return 0;
}