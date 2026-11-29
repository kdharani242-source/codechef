#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int m, n;
        scanf("%d %d", &m, &n);

        int wins = (n - m + 1) / 2;

        if (wins < 0) {
            wins = 0;
        }

        int losses = m - n + 2 * wins;

        printf("%d\n", losses);
    }

    return 0;
}


Input
5
3 3
5 0
6 7
8 22
9 2
output
0
5
1
0
7
