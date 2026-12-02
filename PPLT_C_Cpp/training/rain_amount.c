#include <stdio.h>
#include <string.h>
void choice1(int a[], int n, int * dem){
    if (*dem != -1){
        double tbc;
        int sum = 0;
        for (int i = 0; i < n; i++ ){
            sum += a[i];
        }
        tbc = sum / (double)n;
        *dem = 0;
        int i = 0;
        while(i < n){
            if (a[i] < 0) {
                *dem = -1;
                break;
            }
            else if (a[i] > tbc)
                (*dem)++;
            i++;
        }   
    }
}
void choice2(int a[], int n, int *max, int *sum){
    int hieu;
    *max = 0;
    *sum = 0;
    int temp1 = -1;
    int temp2 = -1;
    int dem = 0;
    for (int i = 0; i < n; i++){
        if (a[i] == 0) {
            temp1 = temp2;
            temp2 = i;
            hieu = temp2 - temp1 - 1;
            int t_sum = 0;
            for (int start = temp1 + 1; start < temp2; start++){
                t_sum += a[start];
            }
            if (hieu > *max){
                *max = hieu;
                *sum = t_sum;
            }
        }
    }
    hieu = n - temp2 - 1;
    int t_sum = 0;
    for (int start = temp2 + 1; start < n; start++){
        t_sum += a[start];
    }
    if (hieu > *max || (hieu == *max && t_sum > *sum)){
        *max = hieu;
        *sum = t_sum;
    }
}


void choice3(int a[], int n, int k, int L,int *xet, int *ngay, int *tong){
    if (k <= 0 || L <= 0){
        *xet = -1;
        return;
    }
    else {
        *ngay = 0;
        *tong = -1;
        int start = 0;
        int t = 0;
        for (int i = 0; i < n; i++){
            int dem = 1;
            int sum = 0;
            while(dem <= k && dem <= i + 1) {
                sum += a[start + dem - 1];
                dem++;
            }
            if (sum >= L){
                (*ngay)++;
                if (t == 0){
                    *tong =  i + 1;
                t = 1;
                }
            }
            if (i + 1 >= k)
                start++;
        }
    }
}
int main () {
    int n;
    int choice;
    int i = 0;
    int j = 0;
    char text[15000];
    int kytu;
    int dem = 0;
    int max = 0;
    int sum = 0;
    int xet = 0;
    int L = 0;
    int k = 0;
    int ngay = 0;
    int tong = 0;
    if(fgets(text,sizeof(text), stdin) == NULL) 
    return 1;
    char *t = text;
    if(sscanf(t, " %d%n", &choice, &kytu) != 1) 
        return 1;
    t += kytu;
    if (sscanf(t,"%d%n", &n,&kytu) != 1)
        return 1;
    t += kytu;
    if (n <= 0)
        printf("-1\n");
    else {
        if (choice  == 3){
            if (sscanf(t,"%d%n", &k,&kytu) != 1)
                return 1;
            t += kytu;
            if (sscanf(t,"%d%n", &L,&kytu) != 1)
                return 1;
            t += kytu;
        }
        int a[n];
        for (int i = 0; i < n; i++){
            if (sscanf(t, "%d%n", &a[i], &kytu) == 1){
                t+= kytu;
                if (a[i] < 0) {
                    printf("-1\n");
                    xet = -1;
                    break;
                }
            }
            else {
                xet = -1;
                printf("%d\n", xet);
                break;
            }
        }
        if (xet != -1) {
            if (choice == 1){
                choice1(a, n, &dem);
                printf("%d\n", dem);
            }
            else if (choice == 2){
                choice2(a, n, &max, &sum);
                printf("%d %d\n", max, sum);
            }
            else if (choice == 3){
                choice3(a, n, k, L, &xet, &ngay, &tong);
                if (xet == -1)
                printf("%d\n", xet);
                else
                printf("%d %d\n", ngay, tong);
            }
        }
    }
    return 0;
}
