#include <stdio.h>
#include <stdlib.h>

int main(){

    int *id,n;
    printf("Enter intial number of students: ");
    scanf("%d", &n);

    id = malloc(n*sizeof(int));

    if(id == NULL){
        return 1;
    }

    printf("Enter IDs of students: ");
    for(int i=0;i<n;i++){
        scanf("%d", &id[i]);
    }

    int *temp1,n2;

    printf("\nEnter number of new students: ");
    scanf("%d", &n2);

    temp1 = realloc(id,(n+n2)*sizeof(int));

    if(temp1 == NULL){
        return 1;
    }

    if(temp1 != NULL){
        id = temp1;
    }

    printf("\nEnter new Ids: ");
    for(int i=n;i<(n+n2);i++){
       scanf("%d", &id[i]);
    }

    int newID;
    printf("Enter ID, to cancel registration: ");
    scanf("%d", &newID);

    int total = n+n2,check=0;

   for(int i=0;i<total;i++){
     if(newID == id[i]){
        check = 1;
      for(int j=i;j<total;j++){
        id[j] = id[j+1];
      }
      total--;
      break;
     }
    }
   
    if(check == 1){
        printf("ID has been Canceled: %d", newID);
    }
    else{
         printf("ID not found: %d", newID);
    }

    return 0;
}