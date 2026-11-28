#include <stdio.h>

void upp(int *a, int *b);

void upp(int *a, int *b){
    if (*a < *b){
        int tmp = *b;
        *b = *a;
        *a = tmp;
    }
}

int nod(int a, int b);

int nod(int a, int b){

    upp(&a, &b);

    if (a % b != 0){
        return nod(b, a % b);
    } else{
        return b;
    }
}

int main(){
    int a, b;
    scanf("%d%d", &a, &b);

    printf("%d", nod(a, b));
}