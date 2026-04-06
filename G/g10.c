#include<stdio.h>
#include<string.h>



int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[10000], res[10000], cur[10000];
    fscanf(f, "%10000[^\n]", str);
    
    int n = strlen(str);

    int last = 0, ans = 0, idx = 0;
    for (int i = 0; i < n; i++) {
        if (str[i] == ' ') {
            if (ans < i - last) {
                strcpy(res, cur);
                ans = i - last;
            }
            memset(cur, 0, sizeof(cur));
            last = i;
            idx = 0;
        }
        else 
            cur[idx++] = str[i];
    }
    if (ans < n - last) 
        strcpy(res, cur);
    fprintf(of, "%s", res);
    return 0;
}