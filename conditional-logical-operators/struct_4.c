#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct Point {
    int x;
    int y;
};

struct Rect {
    struct Point lt; // левая верхняя вершина
    struct Point rb; // правая нижняя вершина
};

int mx(a,b);

int mx(a,b){
    return (a > b) ? a : b;
}

int mn(a,b);

int mn(a,b){
    return (a < b) ? a : b;
}

int is_crossed(struct Rect a, struct Rect b);

int is_crossed(struct Rect a, struct Rect b){
    if ((mx(a.lt.x, a.rb.x) < mn(b.lt.x, b.rb.x)) || \
    (mx(b.lt.x, b.rb.x) < mn(a.lt.x, a.rb.x)) || \
    (mx(a.lt.y, a.rb.y) < mn(b.lt.y, b.rb.y)) || \
    (mx(b.lt.y, b.rb.y) < mn(a.lt.y, a.rb.y))){
        return 0;
    } else{
        return 1;
    }
}
/*
int main(){
    int ax, ay, ax1, ay1;
    int bx, by, bx1, by1;

    scanf("%d%d%d%d", &ax, &ay, &ax1, &ay1);
    scanf("%d%d%d%d", &bx, &by, &bx1, &by1);

    struct Rect pa = {{ax,ay},{ax1,ay1}};
    struct Rect pb = {{bx,by},{bx1,by1}};

    struct Rect mx = *(max(&pa,&pb));

    //printf("%d", mx.lt.x);
}
*/