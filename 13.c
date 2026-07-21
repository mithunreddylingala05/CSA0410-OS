#include <stdio.h>
int main()
{
    int block[10], process[10];
    int i, j, nb, np;
    printf("Enter number of memory blocks: ");
    scanf("%d", &nb);
    printf("Enter block sizes:\n");
    for(i = 0; i < nb; i++)
        scanf("%d", &block[i]);
    printf("Enter number of processes: ");
    scanf("%d", &np);
    printf("Enter process sizes:\n");
    for(i = 0; i < np; i++)
        scanf("%d", &process[i]);
    printf("\nProcess\tSize\tBlock\n");
    for(i = 0; i < np; i++)
    {
        for(j = 0; j < nb; j++)
        {
            if(block[j] >= process[i])
            {
                printf("P%d\t%d\t%d\n", i + 1, process[i], j + 1);
                block[j] = block[j] - process[i];
                break;
            }
        }

        if(j == nb)
            printf("P%d\t%d\tNot Allocated\n", i + 1, process[i]);
    }
    return 0;
}