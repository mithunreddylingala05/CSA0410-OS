#include <stdio.h>

int main()
{
    int n, i;
    char file[20][20];

    printf("Enter the number of files: ");
    scanf("%d", &n);

    printf("Enter the file names:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%s", file[i]);
    }

    printf("\nFiles in the Single Level Directory:\n");
    for(i = 0; i < n; i++)
    {
        printf("%s\n", file[i]);
    }

    return 0;
}