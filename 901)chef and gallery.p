


from collections import deque

def solve(n):
    dist = [-1] * 101
    q = deque()

    q.append(n)
    dist[n] = 0

    while q:
        battery = q.popleft()

        if battery == 50:
            return dist[battery]

        # Charge: increase by 2%
        if battery + 2 <= 100:
            nxt = battery + 2

            if dist[nxt] == -1:
                dist[nxt] = dist[battery] + 1
                q.append(nxt)

        # Use phone: decrease by 3%
        if battery - 3 >= 0:
            nxt = battery - 3

            if dist[nxt] == -1:
                dist[nxt] = dist[battery] + 1
                q.append(nxt)

    return -1


t = int(input())

for _ in range(t):
    n = int(input())
    print(solve(n))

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
