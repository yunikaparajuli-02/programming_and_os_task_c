// Scholarship Eligibility (Nested if): Check if a student qualifies for a full, partial, or no scholarship based on exam marks, attendance percentage, and family income.
#include <stdio.h>

int main(void) {
    // Example scholarship thresholds, question does not specify cutoffs.
    double marks,attendance,income;
    scanf("%lf%lf%lf",&marks,&attendance,&income);
    if(marks>=80&&attendance>=85){
        if(marks>=90&&attendance>=95&&income<=200000) puts("Full scholarship");
        else if(income<=400000) puts("Partial scholarship");
        else puts("No scholarship");
    }
    else puts("No scholarship");
    return 0;
}
