#include <stdio.h>
#include <math.h>

unsigned long long int_pow(unsigned long long x, int k);

unsigned long long int_pow(unsigned long long x, int k){
    unsigned long long res = 1;
    for (int i = 0; i < k; i++){
        res *= x;
    }
    return res;
}

int main(){
    unsigned long long n;
    int k;
    scanf("%llu%d", &n, &k);

    unsigned long long i = 2;
    unsigned long long res = 1;
    int f = 1; //изначально думаем что такого числа нет

    if (k == 1){
        f = 0;
        res = n;
    } else {
        while (i < (n / 2 + 1)){
            if (n % int_pow(i, k) == 0){
                n = n / int_pow(i, k);
                res = res * i;
                printf("%llu %llu\n", i, n);
                f = 0;
                i = 2;
            } else {
                i += 1;
                f = 1;
            }
        }
    }

    if (f == 0){
        printf("%llu", res);
    } else {
        printf("-1");
    }
}