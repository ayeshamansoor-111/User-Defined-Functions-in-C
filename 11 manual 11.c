#include <stdio.h>
#include <math.h> 
double cDistance (double x1, double y1, double x2, double y2) {
   return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2)); 
}
double triangle_area (double a, double b, double c) {
    double s = (a + b + c) / 2; 
    return sqrt(s * (s - a) * (s - b) * (s - c)); 
} 

int main () {
    double x1, y1, x2, y2, x3, y3; 
    double a, b, c, area; 
    printf("Enter the x-coordinate of Point 1 >>  "); 
    scanf("%lf", &x1); 
    printf("Enter the y-coordinate of Point 1 >>  "); 
    scanf("%lf", &y1); 
    printf("Enter the x-coordinate of Point 2 >>  "); 
    scanf("%lf", &x2); 
    printf("Enter the y-coordinate of Point 2 >>  "); 
    scanf("%lf", &y2); 
    printf("Enter the x-coordinate of Point 3 >>  "); 
    scanf("%lf", &x3); 
    printf("Enter the y-coordinate of Point 3 >>  "); 
    scanf("%lf", &y3); 
    a = cDistance(x1, y1, x2, y2); 
    b = cDistance(x2, y2, x3, y3); 
    c = cDistance(x3, y3, x1, y1); 
    area = triangle_area(a, b, c); 
    printf("Area of triangle made by the three points is %.2f\n", area); 
    return 0; 
}