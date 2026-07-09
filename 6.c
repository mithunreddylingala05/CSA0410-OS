#include <stdio.h>

int main()
{
    int n, i, time = 0;
    int bt[10], rt[10], pr[10];
    int completed = 0, highest;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nProcess P%d\n", i + 1);
        printf("Burst Time: ");
        scanf("%d", &bt[i]);
        printf("Priority: ");
        scanf("%d", &pr[i]);

        rt[i] = bt[i];
    }

    printf("\nExecution Order:\n");

    while(completed < n)
    {
        highest = -1;

        for(i = 0; i < n; i++)
        {
            if(rt[i] > 0)
            {
                if(highest == -1 || pr[i] < pr[highest])
                    highest = i;
            }
        }

        printf("P%d ", highest + 1);

        rt[highest]--;
        time++;

        if(rt[highest] == 0)
            completed++;
    }

    printf("\n\nAll processes completed.");

    return 0;
}