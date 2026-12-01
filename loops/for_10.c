#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);

    while (n > 9 && n % 10 == 0){
        n = n / 10;
    }

    while (n > 9){
        printf("%d", n % 10);
        n = n / 10;
    }

    printf("%d", n);
}