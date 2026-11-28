#include <stdio.h>

long long int ipow(long long int a, unsigned int n, unsigned int * depth);

long long int ipow(long long int a, unsigned int n, unsigned int * depth){

    //printf("%lld %u %u\n", a, n, *depth)

    if (n == 0){
        *depth = 1;
        return 1;
    }
    
    if (n == 1){
        *depth = 1;
        return a;
    }

    long long int res;
    
    if (n % 2 == 0){
        res = ipow(a, n / 2, depth) * ipow(a, n / 2, depth);
    } else {
        res = a * ipow(a, n - 1, depth);
    }

    if (depth != NULL){
        (*depth)++;
    }

    return res;
}

int main(){
    unsigned int d = 7;
    long long int res = ipow(2, 32, &d);  // res = 4294967296, d = 6
    printf("%lld, %u\n", res, d);
    res = ipow(3, 12, &d);  // res = 531441, d = 5
    printf("%lld, %u", res, d);
}