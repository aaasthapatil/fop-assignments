#include <stdio.h>

int main() {
    float salary,gross_salary,hra,ta,pt,net;
   printf("Enter the salary\n");
    scanf("%f",&salary);
    hra=0.10*salary;
    ta=0.05*salary;
    pt=0.02*salary;
    gross_salary=salary+hra+ta;
    net=gross_salary-pt;
        printf("Net Salary payable after deduction is %f",net);
    return 0;
    
}