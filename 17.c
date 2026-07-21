#include <stdio.h>

int main()
{
    int n, i;
    int alloc[10], max[10], avail, need[10];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter Allocation for each process:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &alloc[i]);

    printf("Enter Maximum for each process:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &max[i]);

    printf("Enter Available Resource: ");
    scanf("%d", &avail);

    printf("\nProcess\tNeed\tStatus\n");

    for(i = 0; i < n; i++)
    {
        need[i] = max[i] - alloc[i];

        if(need[i] <= avail)
        {
            printf("P%d\t%d\tSafe\n", i, need[i]);
            avail = avail + alloc[i];
        }
        else
        {
            printf("P%d\t%d\tUnsafe\n", i, need[i]);
        }
    }

    return 0;
}