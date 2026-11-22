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

struct Rect * max(struct Rect * pa, struct Rect * pb);

struct Rect * max(struct Rect * pa, struct Rect * pb){
    int s1 = abs(pa->lt.x - pa->rb.x) * abs(pa->lt.y - pa->rb.y);
    int s2 = abs(pb->lt.x - pb->rb.x) * abs(pb->lt.y - pb->rb.y);

    if (s1 >= s2){
        return pa;
    } else {
        return pb;
    }
}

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