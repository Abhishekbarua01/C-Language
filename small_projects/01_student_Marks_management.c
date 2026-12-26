// Student Marks Management System
/*
Objective: Create a C program that accepts student details
and marks in three subjects, calculates total marks, percentage,
and displays the result.

Features
1. Enter student name.
2. Enter roll number.
3. Enter marks in three subjects.
4. Calculate total marks.
5. Calculate percentage.
6. Display pass or fail status.
7. Display the student report card.

*/


#include <stdio.h>

int main(){

    char name[50];
    int roll_number;
    float subject1, subject2, subject3, total, percentage;

    // Input student details
    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter roll number:");
    scanf("%d", &roll_number);

    // Input marks for three subjects
    printf("Enter marks for subject 1: \n");
    scanf("%f", &subject1);

    printf("Enter marks for subject 2: \n");
    scanf("%f", &subject2);

    printf("Enter marks for subject 3: \n");
    scanf("%f", &subject3);

    // Calculate total and percentage
    total = (subject1 + subject2 + subject3);
    percentage = (total / 3);

    // Display report card
    printf("\n===== STUDENT REPORT CARD =====\n");

    printf("Student Name: %s\n", name);
    printf("Roll Number: %d\n", roll_number);

    printf("Subject 1: %.2f\n", subject1);
    printf("Subject 2: %.2f\n", subject2);
    printf("Subject 3: %.2f\n", subject3);

    printf("Total Marks: %.2f / 300\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    // Check pass or fail
    if (subject1 >= 33 && subject2 >= 33 && subject3 >= 33)
    {
        printf("Result: PASS\n");
    }
    else
    {
        printf("Result: FAIL\n");
    }
    
    return 0;
}