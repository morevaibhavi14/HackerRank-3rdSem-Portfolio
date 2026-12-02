#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n, q;
    scanf("%d", &n);

    char s[n][21];
    for(int i = 0; i < n; i++)
        scanf("%s", s[i]);

    scanf("%d", &q);
    char x[21];

    for(int i = 0; i < q; i++) {
        int count = 0;
        scanf("%s", x);

        for(int j = 0; j < n; j++)
            if(strcmp(x, s[j]) == 0) count++;

        printf("%d\n", count);
    }
    return 0;
}