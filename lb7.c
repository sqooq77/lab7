#include <stdio.h>
#include <math.h>

int main() {
    double x1, y1, r1, x2, y2, r2;

    scanf("%lf %lf %lf %lf %lf %lf", &x1, &y1, &r1, &x2, &y2, &r2);

    double d = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    const double eps = 1e-9;

    if (fabs(d) < eps && fabs(r1 - r2) < eps) {
        printf("-1");
    }
    else if (d > r1 + r2 + eps) {
        printf("0");
    }
    else if (d < fabs(r1 - r2) - eps) {
        printf("0");
    }
    else if (fabs(d - (r1 + r2)) < eps || fabs(d - fabs(r1 - r2)) < eps) {
        printf("1");
    }
    else {
        printf("2");
    }

    return 0;
}