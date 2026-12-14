// Student Grade Calculator
// Made by Riddhi Sharma - B.Tech Student
// This program takes marks and shows Grade

#include <stdio.h>

int main() {
    int marks;
    
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Check if marks are valid
    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter between 0 to 100.\n");
    }
    else if (marks >= 90) {
        printf("Grade: A+ - Excellent! \n");
    }
    else if (marks >= 80) {
        printf("Grade: A - Very Good! \n");
    }
    else if (marks >= 70) {
        printf("Grade: B - Good! \n");
    }
    else if (marks >= 60) {
        printf("Grade: C - Average \n");
    }
    else if (marks >= 40) {
        printf("Grade: D - Pass \n");
    }
    else {
        printf("Grade: F - Fail, Try Again! \n");
    }

    return 0;
}
