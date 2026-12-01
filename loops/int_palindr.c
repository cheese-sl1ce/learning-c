#include <stdio.h>
#include <math.h>

int main(){
    int n;
    int num_of_dig = 1; //хотя бы одна цифра есть
    int f = 0;

    scanf("%d", &n);

    int n1 = n;
    while (n1 > 9){
        num_of_dig += 1;
        n1 = n1 / 10;
    }
    //printf("%d", num_of_dig);

    if (n > 9 && n < 1000000000){
        for (int i = 0; i < num_of_dig / 2; i++){
            if (i == 0){
                if ((n / (int)(pow(10, num_of_dig - 1))) != (n % 10)){
                    f = 1;
                    break;
                }
            } else {
                if ((n / (int)(pow(10, num_of_dig -1 - i )) % 10) != \
                (n / (int)(pow(10, i)) % 10)){
                    f = 1;
                    break;
                }
            }
        }
    } else if (n > 0 && n < 10){
        f = 0;
    } else {
        f = 1;
    }

    if (f == 0){
        printf("YES");
    } else {
        printf("NO");
    }
}