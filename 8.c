#include <stdio.h>

int main()
{
    int n, i, tq, remain;
    int bt[10], rt[10];
    int time = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter Burst Time:\n");
    for(i = 0; i < n; i++)
    {
        printf("P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    remain = n;

    printf("\nExecution Order:\n");

    while(remain > 0)
    {
        for(i = 0; i < n; i++)
        {
            if(rt[i] > 0)
            {
                if(rt[i] <= tq)
                {
                    time += rt[i];
                    rt[i] = 0;
                    remain--;
                    printf("P%d ", i + 1);
                }
                else
                {
                    rt[i] -= tq;
                    time += tq;
                    printf("P%d ", i + 1);
                }
            }
        }
    }

    printf("\n\nTotal Execution Time = %d\n", time);

    return 0;
}