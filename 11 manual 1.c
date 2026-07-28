#include <stdio.h>
int maximum(int num1, int num2, int num3); 
int main () {
    int result; 
    if(num1>num2 && num1>num3) {
        result = num1; 
    } else { if(num2>num3 && num2>num1) {
        result = num2; 
    } else { if(num3>num1 && num3>num2) {
        result = num3; 
    } } }
    printf("Then the maximum number is %d", result);
    return 0; 
}