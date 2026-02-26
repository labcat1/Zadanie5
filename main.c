#include <stdio.h>
#include <math.h>
float function(double x) {
return x*x-10/sqrt(100-x);}

float integration(float x1, float x2, float steps) {
    float temp = x1;
    float integral = 0;
    float step = fabs((x2-x1)/steps);
    while (temp<x2)
    {
        integral = integral + step*(function(temp)+function(temp+step))/2;
        temp += step;
    }
    return integral;
}
int main(void) {
    float limit1, limit2, steps;
    printf("Input first border of integration:");
    scanf("%f", &limit1);
    printf("Input second border of integration:");
    scanf("%f", &limit2);
    printf("Input number of steps:");
    scanf("%f", &steps);
    printf("Your integral:%f", integration(limit1, limit2, steps));
    printf("\nError:%f", (integration(limit1, limit2, steps*2)-integration(limit1,limit2,steps)));
}