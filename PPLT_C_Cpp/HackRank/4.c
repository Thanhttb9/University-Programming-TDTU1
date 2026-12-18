// phuc tap//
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

//toi uu theo vi tri//
#include <stdio.h>

int min2(int a, int b) {
    return a < b ? a : b;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int size = 2 * n - 1;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;

            int min_dist = min2(min2(top, left), min2(bottom, right));
            int val = n - min_dist;

            if (j > 0) {
                printf(" ");
            }
            printf("%d", val);
        }
        printf("\n");
    }

    return 0;
}
          top = i
    +-------------------+
    |   min_dist = 0    |  <-- val = n
left|   +-----------+   |right
= j |   |min_dist=1 |   | = size - 1 - j
    |   |  +-----+  |   |
    |   |  |  1  |  |   |  <-- tâm
    |   |  +-----+  |   |
    |   +-----------+   |
    +-------------------+
       bottom = size - 1 - i

