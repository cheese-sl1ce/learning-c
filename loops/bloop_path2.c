#include <stdio.h>

int main(){
    int l, k, s;
    int res = 0;

    scanf("%d %d %d", &l, &k, &s);

    while (s > 0){
        s -= l;
        l += k;
        res += 1;
    }

    printf("%d", res);
}