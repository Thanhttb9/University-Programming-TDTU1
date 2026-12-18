#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    int dem = 0;
    int t[1000];
    int sum;
    scanf("%d", &n);
    int tong = (2 * n - 1);
  	if ( n < 1 || n > 1000)
        return 0;
    for (int j = 0; j < (2 * n - 1); j++)
        t[j] = n;
    for (int i = 0; i < (2 * n - 1); i++){
        if (i >= (tong/2 + 1))
            dem += 1;
        for (int j = 0; j < (2 * n - 1); j++){
            if (i <= tong/2){
                if (i != 0 && i < tong - 1){
                    if (j >= i && j <= (tong - i - 1)){
                        printf("%d ", t[j] - 1);
                        t[j] -= 1;
                        continue;
                    }
                }
                printf("%d ", t[j]);
            }   
            else {
                if (t[j] == dem)
                    t[j] += 1;
                printf("%d ", t[j]);
                }
            }
        printf("\n");
        }
    return 0;
}
