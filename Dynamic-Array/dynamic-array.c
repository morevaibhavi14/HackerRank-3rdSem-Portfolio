#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, q, last = 0;
    scanf("%d %d", &n, &q);

    int *a[n], s[n];
    for(int i = 0; i < n; i++) {
        a[i] = NULL;
        s[i] = 0;
    }

    for(int i = 0; i < q; i++) {
        int t, x, y;
        scanf("%d %d %d", &t, &x, &y);
        int k = (x ^ last) % n;

        if(t == 1) {
            a[k] = realloc(a[k], (s[k] + 1) * sizeof(int));
            a[k][s[k]++] = y;
        } else {
            last = a[k][y % s[k]];
            printf("%d\n", last);
        }
    }
    return 0;
}