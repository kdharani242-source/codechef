#include <stdio.h>

int main() {
	// your code goes here
	char n[4];
	scanf("%s",&n);
	if(n[0] == 'c' || n[strlen(n)-1] == 'f') {
        printf("yes\n");
    }
    else {
        printf("no\n");
    }


}

Input
claw
output
Yes
