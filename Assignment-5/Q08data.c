#include <stdio.h>
struct Employee{

    int empno;
    char name[50];
    float basicpay;
};

int main(){

    struct Employee employ[50];
    struct Employee *ptr;

    int n, i;

    ptr = employ;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Employee Number: ");
        scanf("%d", &(ptr + i)->empno);

        printf("Employee Name: ");
        scanf(" %49[^\n]", (ptr + i)->name);

        printf("Basic Pay: ");
        scanf("%f", &(ptr + i)->basicpay);
    }

    printf("\n----- EMPLOYEE DETAILS -----\n");

    printf("\nEmployee No.\tName\t\tBasic Pay\n");

    for (i = 0; i < n; i++)
    {
        printf("%d\t\t%s\t\t%.2f\n",
               (ptr + i)->empno,
               (ptr + i)->name,
               (ptr + i)->basicpay);
    }

    return 0;
}
