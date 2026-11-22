#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct Rect intersection(struct Rect a, struct Rect b);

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

struct Rect intersection(struct Rect a, struct Rect b);

struct Rect intersection(struct Rect a, struct Rect b){
    struct Rect res;
    
    res.lt.x = mx(a.lt.x, b.lt.x);
    res.lt.y = mn(a.lt.y, b.lt.y);

    res.rb.x = mn(a.rb.x, b.rb.x);
    res.rb.y = mx(a.rb.y, b.rb.y);

    return res;
}

int main(){


    if (is_crossed(a, b))
    res = intersection(a, b);
}