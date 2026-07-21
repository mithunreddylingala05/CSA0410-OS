#include <stdio.h>
#include <windows.h>
DWORD WINAPI display(LPVOID arg)
{
    int i;
    for(i = 1; i <= 5; i++)
    {
        printf("Thread: %d\n", i);
        Sleep(500);
    }
    return 0;
}
int main()
{
    HANDLE thread;
    thread = CreateThread(NULL, 0, display, NULL, 0, NULL);
    WaitForSingleObject(thread, INFINITE);
    CloseHandle(thread);
    printf("Main Thread Finished\n");
    return 0;
}