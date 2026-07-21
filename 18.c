#include <stdio.h>
int main()
{
    int mutex = 1, full = 0, empty = 5;
    int choice;
    while(1)
    {
        printf("\n1. Produce\n2. Consume\n3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                if((mutex == 1) && (empty != 0))
                {
                    mutex = 0;
                    full++;
                    empty--;
                    printf("Item Produced");
                    mutex = 1;
                }
                else
                {
                    printf("Buffer is Full");
                }
                break;

            case 2:
                if((mutex == 1) && (full != 0))
                {
                    mutex = 0;
                    full--;
                    empty++;
                    printf("Item Consumed");
                    mutex = 1;
                }
                else
                {
                    printf("Buffer is Empty");
                }
                break;

            case 3:
                return 0;

            default:
                printf("Invalid Choice");
        }

        printf("\nFull = %d  Empty = %d", full, empty);
    }

    return 0;
}