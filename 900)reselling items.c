#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return (*(int *)b - *(int *)a);
}

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n, k;
        scanf("%d %d", &n, &k);

        int a[n];

        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        qsort(a, n, sizeof(int), cmp);

        long long profit = 0;

        for (int i = 0; i < n; i++) {
            if (i < k) {
                if (a[i] > 5)
                    profit += a[i] - 5;
            }
            else {
                if (a[i] > 10)
                    profit += a[i] - 10;
            }
        }

        printf("%lld\n", profit);
    }

    return 0;
}

Input
5
2 1
15 15
2 1
6 10
2 2
6 10
5 3
10 12 3 6 7
2 2
1 1
output
15
5
6
14
0
