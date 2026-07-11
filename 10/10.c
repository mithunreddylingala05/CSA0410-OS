#include <stdio.h>
#include <string.h>
int main()
{
    char message[100];
    strcpy(message, "Hello Process");
    printf("Message Received: %s\n", message);
    return 0;
}