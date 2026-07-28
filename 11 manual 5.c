#include <stdio.h> 
void Result() {
    int sub1, sub2, sub3, sub4, sub5; 
    int sum = 0; 
    float average; 
    printf("Enter the marks of Engineering Mechanics >>  "); 
    scanf("%d", &sub1); 
    printf("Enter the marks of Electronic Devices >>  "); 
    scanf("%d", &sub2); 
    printf("Enter the marks of Manufacturing Processes >>  ");
    scanf("%d", &sub3); 
    printf("Enter the marks of Differential Calculus >>  "); 
    scanf("%d", &sub4); 
    printf("Enter the marks of AICT >>  "); 
    scanf("%d", &sub5); 

    average = (sub 1 + sub 2 + sub 3 + sub 4 + sub 5) / 5.0; 
    printf("Average of the five subjects is %.2f\n", &average); 
    if (average >= 80) {
        printf("You are an outstanding student!\n"); 
    } else if (average >= 70 && average < 80) {
        printf("You are a good student!\n"); 
    } else if (average >=60 && average <70) {
        printf("You are an average student!\n"); 
    } else if (average >= 50 && average < 60) {
        printf("You are a below average student!\n");
    } else if (average >= 40 && average < 50) {
        printf("You are a poor student!\n"); 
    } else {
        printf("You need to put in extra efforts!\n"); 
    }

}
int main () {
    Result()
    return 0;
}