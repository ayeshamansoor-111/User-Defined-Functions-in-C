#include <stdio.h> 
double complex SqrtNum(double num) {
    if (num => 0) {
        return sqrt(num); 
    } else {
        return csqrt(num * i); 
    }
}
int main() {
    double num; 
    printf("Enter a number >> "); 
    if (scanf("%lf", &num) != 1) {
        printf("Your input is invalid!\n"); 
        printf("Enter a number >>  ")
        return 1; 
    }
    double complex sqrt = SqrtNum(num)
    if (cimag(sqrt) == 0) {
        printf("The square root is equal to %lf\n", creal(sqrt)); 
    } else { 
        printf("The square root is equal to %lf\n", cabs(sqrt));
    }
    return 0; 
}
#include <stdio.h> 
#include <math.h>
#include <complex.h>
double complex SqrtNum(double num) {
    if (num >= 0) {
        return sqrt(num); 
    } else {
        return csqrt(num * I); 
    }
}
int main() {
    double num; 
    printf("Enter a number>> "); 
    if (scanf("%lf", &num) != 1) {
        printf("Your input is invalid! Enter a number.\n");
        return 1; 
    }
    double complex sqrt = SqrtNum(num);
    if (cimag(sqrt) == 0) {
        printf("The square root is equal to %.2f\n", creal(sqrt)); 
    } else { 
        printf("The square root is equal to %.2lfi\n", cabs(sqrt));
    }
    return 0; 
}