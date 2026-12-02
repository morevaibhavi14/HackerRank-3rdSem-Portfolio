#include <stdio.h>
#include <stdlib.h>

int diagonalDifference(int n, int a[n][n]) {
    int x = 0, y = 0;
    for(int i = 0; i < n; i++) {
        x += a[i][i];
        y += a[i][n-1-i];
    }
    return abs(x-y);
}

int main() {
    int n;
    scanf("%d", &n);
    int a[n][n];

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("%d\n", diagonalDifference(n, a));
    return 0;
}