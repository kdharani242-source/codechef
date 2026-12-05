# cook your dish here
a, b, c, d = map(int, input().split())

arr = [a, b, c, d]

found = False

for i in range(1, 16):
    total = 0

    for j in range(4):
        if i & (1 << j):
            total += arr[j]

    if total == 0:
        found = True
        break

if found:
    print("Yes")
else:
    print("No")


Sample 1:
Input
7 -3 5 -9
output
Yes
