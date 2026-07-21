#include <stdio.h>
int main()
{
    int mutex = 1;
    int choice;
    while(1)
    {
        printf("\n1. Enter Critical Section");
        printf("\n2. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1:
                if(mutex == 1)
                {
                    mutex = 0;
                    printf("Process entered Critical Section\n");
                    printf("Process executing...\n");
                    printf("Process leaving Critical Section\n");
                    mutex = 1;
                }
                else
                {
                    printf("Critical Section is Busy\n");
                }
                break;
            case 2:
                return 0;
            default:
                printf("Invalid Choice\n");
        }
    }
    return 0;
}