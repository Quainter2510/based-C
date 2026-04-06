#include<stdio.h>
#include<string.h>


int main() {
    FILE* f = fopen("input.txt", "r");
    // FILE* of = fopen("output.txt", "w");

    char str[10000];
    int let[26] = {0};
    int q = 0;
    fscanf(f, "%10000[^\n]", str);
    int n = strlen(str);
    for (int i = 0; i < n; i++)
        if (str[i] != ' ') 
            let[str[i] - 'a']++;
    
    for (int i = 0; i < 26; i++) 
        q += let[i] % 2;
    
    if (q < 2)
        printf("YES");
    else 
        printf("NO");

    return 0;
}