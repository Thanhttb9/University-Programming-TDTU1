#include <stdio.h>
int main () {
    int n = 3;
    int h1 = 0, c1 = 0, h2 = n - 1, c2 = n - 1;
    int array[100][100];
    int dem = 1;
    while( h1 <= h2 && c1 <= c2){
        if (h1 == h2 && c1 == c2){
            array[h1][c1] = dem++;
            break;
        }
        for (int j = c1; j < c2; j++)
            array[h1][j] = dem++;
        for (int j = h1; j < h2; j++)
            array[j][c2] = dem++;
        for (int j = c2; j > c1; j--)
            array[h2][j] = dem++;
        for (int j = h2; j > h1; j--)
            array[j][c1] = dem++;
        h1++;
        h2--;
        c1++;
        c2--;
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            printf("%d ", array[i][j]);
        }
        printf("\n");
    }
}
