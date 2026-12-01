#include <stdio.h>

int main(){
    int n, x;
    int mn;

    scanf("%d\n%d", &n, &mn);
    if (n == 1){
        printf("\n%d\n%d", mn, mn);
    } else {
        for (int i = 1; i < n; i++){
            if (i == 1){
                printf("\n%d ", mn);
            }
            scanf("%d", &x);
            printf("%d ", x);

            if (mn > x){
                mn = x;
            }
        }
        printf("\n%d", mn);
    }
}