#include <stdio.h> 
#include <math.h>
void cDistance () {
    float num1, num2, num3, num4;
    printf("Enter x-coordinate of Point 1 >>  ");
    scanf("%f", &num1); 
    printf("Enter y-coordinate of Point 1 >>  "); 
    scanf("%f", &num2); 
    printf("Enter x-coordinate of Point 2 >>  ");
    scanf("%f", &num3); 
    printf("Enter y-coordinate of Point 2 >>  "); 
    scanf("%f", &num4); 
    float result1 = (num1 - num3);
    float result2 = (num2 - num4); 
     result1 = result1 * result1; 
     result2 = result2 * result2; 
     float finalresult = sqrt(result1 + result2); 
     printf("Distance between the two points is %f\n", finalresult); 
}
int main () {
    cDistance (); 
    return 0; 
}