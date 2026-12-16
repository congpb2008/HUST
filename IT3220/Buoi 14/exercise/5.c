#include <stdio.h>
#define PI 3.14159265358979;

void circle(double r, double *area, double *perim) {
    *area = r * r * PI;
    *perim = 2 * r * PI;
}

int main() {
    double r, area, perim;
    scanf("%lf", &r);
    circle(r, &area, &perim);
    printf("%.2lf\n%.2lf", area, perim);



    return 0;
}
