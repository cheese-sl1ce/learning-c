#include <stdio.h>

int main(){
    char d;
    char k;
    int res = 0;

    scanf("%c", &d);
    printf("\n%c", d);

    while (scanf("%c", &k) == 1){
        if (d == k){
            res += 1;
        }
        printf("%c", k);
    }

    printf(" %d", res);
}