#include <stdio.h>
#include <math.h>

typedef struct point{
    double x, y;
} point_t;

double dist(point_t a, point_t b){
    return sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2));
}

int main(){
    point_t c1, c2;
    scanf("%lf %lf", &c1.x, &c1.y);
    scanf("%lf %lf", &c2.x, &c2.y);
    printf("%.2f", dist(c1,c2));
    return 0;
}
