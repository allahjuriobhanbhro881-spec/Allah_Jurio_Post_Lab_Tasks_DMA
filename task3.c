
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *bkID, *tickets;

    int n;

    printf("Enter number of customers: ");
    scanf("%d", &n);

    bkID = calloc(n, sizeof(int));
    tickets = calloc(n, sizeof(int));

    if(bkID == NULL || tickets == NULL)
    {
        free(bkID);
        free(tickets);
        return 1;
    }

    printf("\nEnter customer Detail: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &bkID[i]);
        scanf("%d", &tickets[i]);
    }

    int *temp1, *temp2, n2;

    printf("\nEnter new number of customers: ");
    scanf("%d", &n2);

    temp1 = (int*)realloc(bkID, (n + n2) * sizeof(int));
    temp2 = (int*)realloc(tickets, (n + n2) * sizeof(int));

    if(temp1 == NULL || temp2 == NULL)
    {
        printf("Memory reallocation failed!");

        if(temp1 != NULL)
            bkID = temp1;

        if(temp2 != NULL)
            tickets = temp2;

        free(bkID);
        free(tickets);
        return 1;
    }

    bkID = temp1;
    tickets = temp2;

    printf("\nEnter customer Detail: ");

    for(int i = n; i < (n + n2); i++)
    {
        scanf("%d", &bkID[i]);
        scanf("%d", &tickets[i]);
    }

    int total = 0;

    for(int i = 0; i < (n + n2); i++)
    {
        printf("\nID: %d, tickets: %d", bkID[i], tickets[i]);

        total = total + tickets[i];
    }

    printf("\nTotal Tickets: %d", total);

    free(bkID);
    free(tickets);

    return 0;
}
