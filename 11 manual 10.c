#include <stdio.h> 
#include <math.h> 
double triangle_area (double a, double b, double c) {
    double s = (a + b + c) / 2; 
    double area = sqrt(s * (s - a) * (s - b) * (s - c)); 
    return area; 
} 
int main() {
    double side1, side2, side3; 
    printf("Enter the first side >>  "); 
    scanf("%lf", &side1); 
    printf("Enter the second side >>  "); 
    scanf("%lf", &side2); 
    printf("Enter the third side >>  "); 
    scanf("%lf", &side3); 
    double area = triangle_area(side1, side2, side3); 
    printf("Area of given triangle is %.2f sq. units\n", area); 
    return 0; 
}