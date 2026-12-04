#include <stdio.h>
#include <string.h>
int main () {
    int a[] = {1,5,7,8,10,2,26,65,60};
    int n;
    printf("Enter the number to search: ");
    scanf("%d", &n);
    int len = sizeof(a)/sizeof(a[0]);
    for (int i = 0; i < len; i++) {
        if (a[i] == n) {
            printf("index: %d\n", i);
            break;
        }
    }
    return 0;
}
