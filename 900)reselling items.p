t = int(input())

for _ in range(t):
    n, k = map(int, input().split())
    a = list(map(int, input().split()))

    a.sort(reverse=True)

    profit = 0

    for i in range(n):
        if i < k:
            profit += max(0, a[i] - 5)
        else:
            profit += max(0, a[i] - 10)

    print(profit)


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
