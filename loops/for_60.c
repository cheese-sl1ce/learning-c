#include <stdio.h>

int main(){
    int d;
    int res = 0;
    long long k;

    scanf("%d%lld", &d, &k);

    long long k_res = k;

    while (k > 9){
        if (k % 10 == d){
            res += 1;
        }
        k = k / 10;
    }

    if (k == d){
        res += 1;
    }

    printf("%d %lld %d", d, k_res, res);
}