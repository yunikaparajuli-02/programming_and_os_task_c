// Eligibility Checker (Logical Operators): Read age and GPA; print 1 (eligible) or 0 (not eligible) using a single expression with && and || (age >= 18 && (gpa >= 3.5 || age <= 21)).
#include <stdio.h>

int main(void) {
    int age;
    double gpa;
    scanf("%d%lf",&age,&gpa);
    printf("%d\n",age>=18&&(gpa>=3.5||age<=21));
    return 0;
}
