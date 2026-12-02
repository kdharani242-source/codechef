def isMinHeap(A, N):
    for i in range(N // 2):
        left = 2 * i + 1
        right = 2 * i + 2

        # Check left child
        if left < N and A[i] > A[left]:
            return "No"

        # Check right child
        if right < N and A[i] > A[right]:
            return "No"

    return "Yes"

Input
2
7
10 15 30 40 50 100 40
3
15 10 18
output
Yes
No
