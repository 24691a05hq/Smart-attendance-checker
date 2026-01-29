#include <stdio.h>

int main() {
    char name[30];
    int totalClasses, attendedClasses;
    float percentage;

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Total Classes: ");
    scanf("%d", &totalClasses);

    printf("Enter Attended Classes: ");
    scanf("%d", &attendedClasses);

    percentage = ((float)attendedClasses / totalClasses) * 100;

    printf("\n--- Attendance Report ---\n");
    printf("Name        : %s\n", name);
    printf("Attendance  : %.2f%%\n", percentage);

    if (percentage >= 75) {
        printf("Status      : Eligible\n");
    } else {
        printf("Status      : Not Eligible\n");
    }

    return 0;
}