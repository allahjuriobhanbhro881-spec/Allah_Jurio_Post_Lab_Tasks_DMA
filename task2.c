#include <stdio.h>
#include <stdlib.h>

int main(){

    int *empID, *salary;
    
    size_t n;
    printf("Enter number of employee: ");
    scanf("%d", &n);

    empID = calloc(n,sizeof(int));
    salary =calloc(n,sizeof(int));

    printf("\nEnter Employee Detail: ");
    for(int i=0;i<n;i++){
         scanf("%d", &empID[i]);
         scanf("%d", &salary[i]);
    }

    int totalS=0,avg=0;

    for(int i=0;i<n;i++){
        totalS = totalS + salary[i];
    }

    avg = totalS/n;


    for(int i=0;i<n;i++){
         printf("\nEmployee ID: %d, Salary: %d", empID[i],salary[i]);
    }

    printf("\nTotal Salary: %d", totalS);
    printf("\nAvg Salary: %d", avg);

    return 0;
}