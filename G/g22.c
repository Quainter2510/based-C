#include<stdio.h>
#include<string.h>

int get_num(char c) {
    char* s[7] = {"aehiouwy", "bfpv", "cgjkqsxz", "dt", "l", "mn", "r"};
    for (int i = 0; i < 7; i++)
        for (int j = 0; s[i][j] != '\0'; j++) 
            if (s[i][j] == c)
                return i;
}

int main() {
    FILE* f = fopen("input.txt", "r");
    FILE* of = fopen("output.txt", "w");

    char str[1000];
    fscanf(f, "%s", str);

    char ans[5] = "0000";

    int cur = 1;
    int c = 0;
    for (int i = 1; i < strlen(str) && cur < 4; i++) {
        c = get_num(str[i]);
        if (c + '0' != ans[cur-1] && c) 
            ans[cur++] = c + '0';
    }
    
    ans[0] = str[0];
    fprintf(of, "%s", ans);
    return 0;
}