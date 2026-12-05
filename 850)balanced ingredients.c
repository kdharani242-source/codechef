#include <stdio.h>

int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);

    int arr[4] = {a, b, c, d};
    int found = 0;

    for (int i = 1; i < 16; i++) {
        int sum = 0;

        for (int j = 0; j < 4; j++) {
            if (i & (1 << j)) {
                sum += arr[j];
            }
        }

        if (sum == 0) {
            found = 1;
            break;
        }
    }

    if (found)
        printf("Yes\n");
    else
        printf("No\n");

    return 0;
}


Sample 1:
Input
7 -3 5 -9
  output
Yes
