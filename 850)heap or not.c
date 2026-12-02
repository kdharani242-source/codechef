const char* isMinHeap(int A[], int N) {
    for (int i = 0; i < N / 2; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        // Check left child
        if (left < N && A[i] > A[left]) {
            return "No";
        }

        // Check right child
        if (right < N && A[i] > A[right]) {
            return "No";
        }
    }

    return "Yes";
}



Input
2
7
10 15 30 40 50 100 40
3
15 10 18
output
Yes
No
