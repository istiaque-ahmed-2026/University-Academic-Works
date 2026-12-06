#include<stdio.h>
void grading_policy(float total);
void grading_policy(float total){
    if(total>= 95){
        printf("Grade Letter:A+, Grade Point:4.00, Assessments Outstanding");
    }else if(total>=90){
        printf("Grade Letter:A, Grade Point:4.00, Assessments:Superlative");
    }else if(total>=85){
        printf("Grade Letter:A-, Grade Point:3.80, Assessments:Excellent");
    }else if(total>=80){
        printf("Grade Letter:B+, Grade Point:3.20, Assessments:Very Good");
    }else if(total>=75){
        printf("Grade Letter:B, Grade Point:3.00, Assessments:Good");
    } else if(total>=70){
        printf("Grade Letter:B-, Grade Point:2.80, Assessments:Average");
    } else if(total>=65){
        printf("Grade Letter:C+, Grade Point:2.50, Assessments:Satisfactory");
    }else if(total>=60){
        printf("Grade Letter:C, Grade Point:2.20, Assessments:Passing");
    }else if(total>=50){
        printf("Grade Letter:D, Grade Point:1.50, Assessments:Probationary");
    }else{
        printf("Grade Letter:F, Grade Point:0.00, Assessments:Fail");
    }
}
int main(){
    float assignment, quiz, midterm, final;
    char yes;
    do{
    printf("Enter Assignment marks (out of 10): ");
    scanf("%f",&assignment);
    printf("Enter Quiz marks (out of 20): ");
    scanf("%f",&quiz);
    printf("Enter Midterm marks (out of 30): ");
    scanf("%f",&midterm);
    printf("Enter Final marks (out of 40): ");
    scanf("%f",&final);
    float total=assignment+quiz+midterm+final;
    grading_policy(total);
    printf("\n");
    printf("Do you want to count another students mark(y or n): ");
    scanf(" %c",&yes);
    }while(yes=='y');
    printf("Exit the programm");
    return 0;
}
