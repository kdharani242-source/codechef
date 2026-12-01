
T = int(input())

for _ in range(T):
    A, B = map(int, input().split())

    if A == B:
        print(A + B - 1)
    else:
        print(A + B)


Input
3
1 2
1 1
4 2
output
3
1
6
