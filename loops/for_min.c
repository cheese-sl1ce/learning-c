#include <stdio.h>

int main(){
    int n, x, mn;

    scanf("%d\n%d", &n, &mn);

    for (int i = 1; i < n; i++){
        scanf("%d", &x);
        if (mn > x){
            mn = x;
        }
    }

    printf("\n%d", mn);
}