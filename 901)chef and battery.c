#include <stdio.h>

int main() {
    int t, n;
    scanf("%d", &t);

    while (t--) {
        scanf("%d", &n);

        if (n == 50) {
            printf("0\n");
        }
        else if (n < 50) {
            int d = 50 - n;

            if (d % 2 == 0) {
                printf("%d\n", d / 2);
            }
            else {
                printf("%d\n", (d + 5) / 2);
            }
        }
        else {
            int d = n - 50;
            int y = (d + 2) / 3;

            if (y % 2 != d % 2) {
                y++;
            }

            int x = (3 * y - d) / 2;

            printf("%d\n", x + y);
        }
    }

    return 0;
}


Input
4
51
50
23
0
output
2
0
16
25
