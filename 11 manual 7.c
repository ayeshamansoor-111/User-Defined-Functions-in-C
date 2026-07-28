#include <stdio.h> 
void GrdPtEval() {
    int num; 
    printf("Enter computer programming - I marks >>  "); 
    scanf("%d", &num); 
    if (num >= 80 && num <= 100) {
        printf("You earned Grad point 'A'!\n"); 
    } else if (num >= 70 && num < 80) {
        printf("You earned Grad point 'B'\n");
    } else if (num >= 60 && num < 70) {
        printf("You earned Grad point 'C'\n");
    } else if (num >= 50 && num < 60) {
        printf("You earned Grad point 'D'\n"); 
    } else {
        printf("You earned Grad point 'F' You have failed!\n"); 
    }
}
int main () {
    GrdPtEval();
    return 0; 
}