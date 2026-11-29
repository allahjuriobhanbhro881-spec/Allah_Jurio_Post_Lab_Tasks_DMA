#include <stdio.h>

#include <stdlib.h>

int main(){

   int *regN,*days,init_number,init_days;

    printf("Enter initial number of patients: ");
    scanf("%d", &init_number);
    
    printf("Enter initial number of days: ");
    scanf("%d", &init_days);

    regN = malloc(init_number * sizeof(int));
    days = malloc(init_number * sizeof(int));
    int nr,nd;

    printf("Enter patient records and days: ");
     for(int i=0;i<init_number;i++){
        scanf("%d", &regN[i]);
        scanf("%d", &days[i]);
     }

    printf("Enter new number of patients: ");
    scanf("%d", &nr);
    
    printf("Enter new number of days: ");
    scanf("%d", &nd);


    int *temp1,*temp2;

    temp1 = (int*)realloc(regN,(nr+init_number) * sizeof(int));
    temp2 = (int*)realloc(days,(nr+init_number) * sizeof(int));

    if(temp1 == NULL){
        return 1;
    }
    else if(temp2 == NULL){
        return 1;
    }
    else{
        regN = temp1;
        days = temp2;
    }
    
    int total = 0;

    printf("Enter patient registration number and days: \n");

    for(int i=init_number;i<(init_number+nr);i++){
        scanf("%d", &regN[i]);
        scanf("%d", &days[i]);
        
    }

    for(int i=0;i<(init_number+nr);i++){
        printf("patient: %d, days: %d\n", regN[i], days[i]);
        total = total + days[i];
    }

    printf("\ntotal number of Days: %d", total);

    return 0;
}