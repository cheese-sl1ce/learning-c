#include <stdio.h>

int main(){
    int x;
    int k = 0;
    int k170 =0;

    while(scanf("%d", &x) == 1){
        k += 1;
        if (x > 170){
            k170 += 1;
        }
    }

    printf("%d %d", k, k170);
}