#include <stdio.h>

int main(){
    int price, delta, money;
    int wday = 0;
    int sday = 0;
    scanf("%d %d %d", &price, &delta, &money);

    while (money > price){
        if (wday == 7){
            price += delta;
            wday = 0;
        }
        money -= price;
        wday += 1;
        sday += 1;
    }

    printf("%d", sday);
}