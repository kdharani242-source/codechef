def findLargestOddSubstring(num):
    for i in range(len(num) - 1, -1, -1):
        if int(num[i]) % 2 != 0:
            return num[:i+1]

    return "-1"


    Input
128764
output
1287
Explanation:
The largest odd substring ends at the first odd digit from the right, which is '7'.
