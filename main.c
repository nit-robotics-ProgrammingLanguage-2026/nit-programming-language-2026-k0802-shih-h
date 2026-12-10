#include <math.h>
#include <stdio.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

void calc_trig(double deg, double *s, double *c, double *t);

int main(void)
{
    double deg = 0.0;
    double sin_val = 0.0;
    double cos_val = 0.0;
    double tan_val = 0.0;

    if (scanf("%lf", &deg) != 1)
    {
        return 1;
    }

    calc_trig(deg, &sin_val, &cos_val, &tan_val);
    printf("%.4f,%.4f,%.4f", sin_val, cos_val, tan_val);
    return 0;
}

void calc_trig(double deg, double *s, double *c, double *t)
{
    double rad = deg * M_PI / 180.0;
    *s = sin(rad);
    *c = cos(rad);
    *t = tan(rad);
}