#include <stdio.h>
int search(int a[], int n, int low, int high, int mid){
    if (low > high)
        return -1;
    if (a[mid] == n)
        return mid;
    else if (a[mid] < n)
        return search(a, n, mid + 1, high, (mid + 1 + high) / 2);
    else
        return search(a, n, low, mid - 1, (low + mid - 1) / 2);
}
int main () {
    int a[] = {0,1,2,3,4,5,6,7,8,9};
    int n;
    scanf("%d", &n);
    int low = 0;
    int high = sizeof(a) / sizeof(a[0]) - 1;
    int mid = (low + high) / 2;
    int result = search(a, n, low, high, mid);
    if (result == -1)
        printf("Not found\n");
    else
        printf("Found at index: %d\n", result);
}
