t = int(input())

while t > 0:
    m, n = map(int, input().split())

    wins = max(0, (n - m + 1) // 2)

    losses = m - n + 2 * wins

    print(losses)

    t -= 1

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
