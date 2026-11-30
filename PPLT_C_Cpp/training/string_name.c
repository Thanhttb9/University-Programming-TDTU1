#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int dem = 0;
void ho(char arr[], char Ho[], char ten[], int n) {
    for (int t = 0; t <= n + 1; t++){
        if (arr[t] == '\0'){
                break;
            }
        if (arr[t] == ' '){
            dem++;
        }
    }
    int lap = 0;
    int j = 0;
    int i = 0;
    for (; i <= n; i++){
        if (arr[i] == '\0' || lap == dem){
            break;
        }
        Ho[j] = arr[i];
        j++;
        if(arr[i] == ' ')
            lap++;
    }
    Ho[j] = '\0';
    j = 0;
    for (; i <= n; i++){
        if (arr[i] == '\0' || arr[i] == ' '){
            break;
        }
        ten[j] = arr[i];
        j++;
    }
    ten[j] = '\0';
}
int main (){
    FILE *f_in = fopen("input.txt","r");
    FILE *f_out = fopen("output.txt","w");
    char text[100], Ho[20], ten[20];
    fgets(text, 100, f_in);
    int n = strlen(text) - 1;
    ho(text,Ho, ten, n);
    fprintf(f_out, "first name: %s\n", Ho);
    fprintf(f_out, "last name: %s\n", ten);
    return 0;
}   
