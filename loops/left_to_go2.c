#include <stdio.h>

int main(){
    int s, l, k;
    int stp = 0;
    scanf("%d %d %d", &s, &l, &k);

    while (s > 0 && l <= s && l > 0){
        s -= l;
        stp += 1;
        l -= k;
    }

    printf("%d %d", stp, s);    
}