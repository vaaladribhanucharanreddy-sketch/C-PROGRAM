#include <stdio.h>
int main() {
    int a[5] = {10, 20, 30, 40, 50}, n = 5, key = 30, i, found = 0;
printf("Roll no:26P61A05Z6");
    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            printf("Found at position %d", i+1);
            found = 1;
            break;
        }
    }
    if(!found) printf("Not Found");
    return 0;
}

/*
Roll no:26P61A05Z6
Output:
Enter n: 5
Enter elements: 10 20 30 40 50
Enter key: 30
Element found at position 3
*/