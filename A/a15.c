#include<stdio.h>

int main() {
    int x0, x1, y0, y1;
    scanf("%d%d%d%d", &x0, &y0, &x1, &y1);
    float k = (float)(y1 - y0) / (x1 - x0);
    printf("%.2f %.2f\n", k, y0 - k * x0);
    return 0;
}