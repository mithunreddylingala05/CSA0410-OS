#include <stdio.h>
int main()
{
    int users, files, i, j;
    char user[10][20], file[10][10][20];
    printf("Enter the number of users: ");
    scanf("%d", &users);
    for(i = 0; i < users; i++)
    {
        printf("\nEnter user name: ");
        scanf("%s", user[i]);
        printf("Enter number of files for %s: ", user[i]);
        scanf("%d", &files);
        printf("Enter file names:\n");
        for(j = 0; j < files; j++)
        {
            scanf("%s", file[i][j]);
        }
        printf("\nDirectory of %s:\n", user[i]);
        for(j = 0; j < files; j++)
        {
            printf("%s\n", file[i][j]);
        }
    }
    return 0;
}