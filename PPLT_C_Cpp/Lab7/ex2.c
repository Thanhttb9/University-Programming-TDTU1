#include <stdio.h>
int main () {
    int a[] = {1, 5, 6, 9, 10, 25, 27, 45};
    int n;
    int i = 0;
    printf("Enter the number to search: ");
    scanf("%d", &n);
    int low = 0;
    int high = 7;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == n) {
            printf("index: %d\n", mid);
            break;
        } 
        else if (a[mid] < n) 
            low = mid + 1;
        else
            high = mid - 1;
        
    }
    return 0;
}
