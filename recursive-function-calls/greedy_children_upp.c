#include <stdio.h>

int delim_konfety(int a);

int delim_konfety(int a){

    if (a > 0){
        return 1 + delim_konfety(a - ((a + 2 - 1) / 2));
    } else{
        return 0;
    }
}

int main()
{
    int konfet;
    scanf("%d", &konfet);

    int detey = delim_konfety(konfet);
    printf("%d\n", detey);

    return 0;
}