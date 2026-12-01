#include <stdio.h>
int main() {
    int a[] = { 9, 5, 4, 3, 1, 2, 6, 8, 7};
    int tem;
    for (int i = 0; i < 8;i++){
        for (int j = i + 1; j < 9; j++){
            if (a[i] > a[j]){
                tem = a[i];
                a[i] = a[j];
                a[j] = tem;
            }
        }
    }
    printf("sort : ");
    for (int t = 0; t < 9; t++){
        printf("%d ",a[t]);
    }
    int high = 8;
    int low = 0;
    int key = 6;
    int mid = (low + high)/2;
    while (low <= high && a[mid] != key){
        if (a[mid] > key){
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
        mid = (low + high)/2;
    }
    if (a[mid] == key) 
        printf("\naddress: %d\n", mid);
}
