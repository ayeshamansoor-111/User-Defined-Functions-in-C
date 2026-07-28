#include <stdio.h> 
void Date(int year, int month, int day) {
    char *months[] = {
        "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"
    }; 
    int Days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; 
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) { Days[1] = 29; 
    }
    if (month < 1 || month > 12) {
        printf("Error! Invalid Month! Try Again\n"); 
        return; 
    }  
        if (day < 1 || day > Days[month - 1]) {
            printf("Error! No month has this many days! Try Again!\n");
            return; 
        }
        printf("Date is %s %d, %d\n", months[month - 1], day, year); 
    }
    int main () {
    int year, month, day; 
    
    printf("Enter the year >>  "); 
    scanf("%d", &year); 
    
    printf("Enter the month >>  "); 
    scanf("%d", &month); 
    
    printf("Enter the day >>  "); 
    scanf("%d", &day); 
    Date(year, month, day); 

    return 0; 
}