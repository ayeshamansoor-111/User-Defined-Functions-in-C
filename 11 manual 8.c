#include <stdio.h>
void NumZeros () {
    int num; 
    printf("Enter a 4-digit number >>  "); 
    scanf("%d", &num); 
    if (num < 1000 || num > 9999) {
        printf("You have entered an invalid number!\n"); 
        return; 
    }
    int count = 0; 
    int temp = num; 
    while (temp > 0) {
        int digit = temp % 10; 
        if (digit == 0) {
            count++;
        }
        temp /= 10;
    }
    printf("Number of zero(s) in %d = %d\n", num, count); 
}
int main() {
    NumZeros();
    return 0;
}