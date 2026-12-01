
#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int A, B;
        scanf("%d %d", &A, &B);

        if (A == B)
            printf("%d\n", A + B - 1);
        else
            printf("%d\n", A + B);
    }

    return 0;
}



Input
3
1 2
1 1
4 2
output
3
1
6
