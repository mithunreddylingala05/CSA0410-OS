#include <stdio.h>
int main()
{
    int fork[5] = {1, 1, 1, 1, 1};
    int i, left, right;
    for(i = 0; i < 5; i++)
    {
        left = i;
        right = (i + 1) % 5;
        printf("\nPhilosopher %d is Thinking.\n", i + 1);
        if(fork[left] == 1 && fork[right] == 1)
        {
            fork[left] = 0;
            fork[right] = 0;
            printf("Philosopher %d picked up Fork %d and Fork %d.\n", i + 1, left + 1, right + 1);
            printf("Philosopher %d is Eating.\n", i + 1);
            fork[left] = 1;
            fork[right] = 1;
            printf("Philosopher %d put down Fork %d and Fork %d.\n", i + 1, left + 1, right + 1);
        }
        else
        {
            printf("Philosopher %d is Waiting.\n", i + 1);
        }
    }
    return 0;
}