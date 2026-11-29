#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
void Charge(int s, int a, int b, int k, int *x, int *y, double *d){
    double kiem = (a * a) / 4.0;
    double mu  = (b * b * b)/ 8.0;
    int lan1;
    int lan2;
    if (a < 7)
        lan1 = 1;
    else 
        lan1 = 2;
    if (b < 4)
        lan2 = 1;
    else
        lan2 = 3;
    double than = k;
    double sat_du = s;
    *x = 0;
    *y = 0;
    if (kiem > 0) {
        while(sat_du >= kiem && than >= lan1){
            than -= lan1;
            sat_du -= kiem;
            (*x)++;    
        }
    }
    if (mu > 0) {
        while(sat_du >= mu && than >= lan2){
            than -= lan2;
            sat_du -= mu;
            (*y)++;
        }
    }
    *d = sat_du;
}

void Hold(int s, int a, int b, int k, int *x, int *y, double *d){
    double kiem = (a * a) / 4.0;
    double mu  = (b * b * b)/ 8.0;
    int lan1;
    int lan2;
    if (a < 7)
        lan1 = 1;
    else 
        lan1 = 2;
    if (b < 4)
        lan2 = 1;
    else
        lan2 = 3;
    double than = k;
    double sat_du = s;
    *x = 0;
    *y = 0;
    if (kiem == 0) {
        while(sat_du >= mu && than >= lan2){
            if (abs(*y - *x) >= 1)
                break;
            than -= lan2;
            sat_du -= mu;
            (*y)++;
        }
    }
    else if (mu == 0) {
        while(sat_du >= kiem && than >= lan1){
            if (abs(*y - *x) >= 1)
                break;
            than -= lan1;
            sat_du -= kiem;
            (*x)++;
        }
    }
    else {
        int max_kiem = 0;
        if (kiem > 0) {
            int theo_sat = (int)(s / kiem + 1e-9);
            int theo_than = k / lan1;
            if (theo_sat < theo_than) {
                max_kiem = theo_sat;
            }
            else {
                max_kiem = theo_than;
            }
        }
        int max_mu = 0;
        if (mu > 0) {
            int theo_sat = (int)(s / mu + 1e-9);
            int theo_than = k / lan2;
            if (theo_sat < theo_than) {
                max_mu = theo_sat;
            }
            else {
                max_mu = theo_than;
            }
        }
        int x_t = 0;
        int y_t = 0;

        for (int i = 0; i <= max_kiem; i++) {
            for (int j = 0; j <= max_mu; j++) {
                if (abs(i - j) > 1) {
                    continue;
                }
                if (i * lan1 + j * lan2 > k) {
                    continue;
                }
                double mins = s - (i * kiem + j * mu);
                if (mins < -1e-9) {
                    continue;
                }
                if (fabs(mins) < 1e-9) {
                    mins = 0.0;
                }
                if (mins < sat_du - 1e-9) {
                    sat_du = mins;
                    x_t = i;
                    y_t = j;
                }
                else if (fabs(mins - sat_du) <= 1e-9) {
                    if (i > x_t) {
                        x_t = i;
                        y_t = j;
                    }
                }
            }
        }
        *x = x_t;
        *y = y_t;
    }
    *d = sat_du;
}
int dkien(int n) {
    if (n <= 1)
        return 0;
    int sum = 0;
    for(int i = 1; i <= n; i++){
        if (n % i == 0){
            sum++;
        }
    }
    if (sum == 2)
        return 1;
    else 
        return 0;
}

void prime(int *a, int *b){
    if (dkien(*a) && dkien(*b)){
        (*a)++;
        (*b)++;
    }
    else {
        if(*a > 0)
            (*a)--;
        if( *b > 0)
            (*b)--;
    }
}

void Mist(int s, int a, int b, int k, int *x, int *y, double *d){
    prime(&a,&b);
    double kiem = (a * a) / 4.0;
    double mu  = (b * b * b)/ 8.0;
    int lan1;
    int lan2;
    if (a < 7)
        lan1 = 1;
    else 
        lan1 = 2;
    if (b < 4)
        lan2 = 1;
    else
        lan2 = 3;
    double sat_du = s;
    *x = 0;
    *y = 0;
    int max_kiem = 0;
    if (kiem > 0) {
        int theo_sat = (int)(s / kiem + 1e-9);
        int theo_than = k / lan1;
        if (theo_sat < theo_than) {
            max_kiem = theo_sat;
        }
        else {
            max_kiem = theo_than;
        }
    }
    int max_mu = 0;
    if (mu > 0) {
        int theo_sat = (int)(s / mu + 1e-9);
        int theo_than = k / lan2;
        if (theo_sat < theo_than) {
            max_mu = theo_sat;
        }
        else {
            max_mu = theo_than;
        }
    }
    int x_t = 0;
    int y_t = 0;
    for (int i = 0; i <= max_kiem; i++) {
        for (int j = 0; j <= max_mu; j++) {
            if (i * lan1 + j * lan2 > k) {
                continue;
            }

            double mins = s - (i * kiem + j * mu);

            if (mins < -1e-9) {
                continue;
            }
            if (fabs(mins) < 1e-9) {
                mins = 0.0;
            }
            if (mins < sat_du - 1e-9) {
                sat_du = mins;
                x_t = i;
                y_t = j;
            }
            else if (fabs(mins - sat_du) <= 1e-9) {
                if ((i + j) < (x_t + y_t)) {
                    x_t = i;
                    y_t = j;
                }
                else if ((i + j) == (x_t + y_t) && i > x_t) {
                    x_t = i;
                    y_t = j;
                }
            }
        }
    }
    *x = x_t;
    *y = y_t;
    *d = sat_du;
}

void Feast(int s, int a, int b, int k, int *x, int *y, double *d){
    if (dkien(s) && dkien(k) && fabs((double)(s - k)) == 2){
        *x = 0;
        *y = 0;
        *d = s;
        return;
    }
    else {
        double kiem = (a * a) / 4.0;
        double mu  = (b * b * b)/ 8.0;
        int lan1;
        int lan2;
        if (a < 7)
            lan1 = 1;
        else 
            lan1 = 2;
        if (b < 4)
            lan2 = 1;
        else
            lan2 = 3;
        double sat_du = s;
        *x = 0;
        *y = 0;
        int max_kiem = 0;
        if (kiem > 0) {
            int theo_sat = (int)(s / kiem + 1e-9);
            int theo_than = k / lan1;
            if (theo_sat < theo_than) {
                max_kiem = theo_sat;
            }
            else {
                max_kiem = theo_than;
            }
        }
        int max_mu = 0;
        if (mu > 0) {
            int theo_sat = (int)(s / mu + 1e-9);
            int theo_than = k / lan2;
            if (theo_sat < theo_than) {
                max_mu = theo_sat;
            }
            else {
                max_mu = theo_than;
            }
        }
        int x_t = 0;
        int y_t = 0;
        for (int i = 0; i <= max_kiem; i++) {
            for (int j = 0; j <= max_mu; j++) {
                if (i * lan1 + j * lan2 > k) {
                    continue;
                }

                double mins = s - (i * kiem + j * mu);

                if (mins < -1e-9) {
                    continue;
                }
                if (fabs(mins) < 1e-9) {
                    mins = 0.0;
                }
                if (mins < sat_du - 1e-9) {
                    sat_du = mins;
                    x_t = i;
                    y_t = j;
                }
                else if(fabs(mins - sat_du) <= 1e-9){
                    if(j > y_t){
                        x_t = i;
                        y_t = j;
                    }
                }
            }
        }
        *y = y_t;
        *x = x_t;
        *d = sat_du;
    }
}

void Rest(int s, int a, int b, int k, int *x, int *y, double *d){
    double sat_du = s;
    *x = 0;
    *y = 0;
    int matrix[4][5] = 
    {{4, 6, 8, 10, 12},
    {12, 4, 6, 8, 10},
    {10, 12, 4, 6, 8},
    {8, 10, 12, 4, 6}};

    int G = a % 5;
    int H = k % 4;
    int Xs = matrix[H][G];
    int sat_sau = round((s * (100 + Xs))/100.0);
    int than = k - Xs;
    if (than <= 0) {
        *x = 0;
        *y = 0;
        *d = sat_sau;
        return;
    }
    if ((a + b) % 3 ==  0){
        Hold( sat_sau, a, b, than,x, y, d);
    }
    else if((a + b) % 3 == 1){
        Feast( sat_sau, a, b, than,x, y, d);
    }
    else if((a + b) % 3 == 2){
        Charge( sat_sau, a, b, than,x, y, d);
    }
}

int main () {
    FILE *f_in = fopen("input.txt","r");
    FILE *f_out = fopen("output.txt","w");
    if (f_in == NULL || f_out == NULL) 
        return 1;

    int s = 0, a = 0, b = 0, k = 0;
    char m[20], extra[10];
    int x = 0;
    int y = 0;
    double d = 0;
    int dem = fscanf(f_in,"%d %d %d %d %19s %9s", &s, &a, &b, &k, m, extra);
    if (dem != 5)
        x = -1;
    else if (s < 1 || s > 3000 || (a == 0 && b == 0) || a < 0 || b < 0|| k < 1 || k > 800)
        x = -1;
    else if (strcmp(m,"Charge") == 0) 
        Charge( s, a, b, k,&x, &y, &d);
    else if (strcmp(m,"Hold") == 0) 
        Hold( s, a, b, k,&x, &y, &d);
    else if (strcmp(m,"Mist") == 0) 
        Mist( s, a, b, k,&x, &y, &d);
    else if (strcmp(m,"Feast") == 0)
        Feast( s, a, b, k,&x, &y, &d);
    else if (strcmp(m,"Rest") == 0) 
        Rest( s, a, b, k,&x, &y, &d);
    else
        x = -1;
   
    if ( x == -1) 
        fprintf(f_out,"-1 -1 %d", s);
    else 
        fprintf(f_out, "%d %d %.3lf", x, y, d);
    fclose(f_in);
    fclose(f_out);
    return 0;
}
