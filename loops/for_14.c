#include <stdio.h>

int main(){
    char k;
    int f = 0; //счётчик не закрытых скобок

    while(scanf("%c", &k) == 1 && f != -1){
        if (k == '('){
            f += 1;
        }
        if (k == ')'){
            f -= 1;
        }
    }

    if (f == 0){
        printf("YES");
    } else {
        printf("NO");
    }
}