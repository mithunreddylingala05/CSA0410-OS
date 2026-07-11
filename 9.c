#include <stdio.h>
#include <windows.h>
int main()
{
    HANDLE hMap;
    char *data;
    hMap = CreateFileMapping(
        INVALID_HANDLE_VALUE,
        NULL,
        PAGE_READWRITE,
        0,
        100,
        "MySharedMemory");
    data = (char *)MapViewOfFile(
        hMap,
        FILE_MAP_ALL_ACCESS,
        0,
        0,
        100);
    sprintf(data, "Hello from Shared Memory!");
    printf("Data in Shared Memory: %s\n", data);
    UnmapViewOfFile(data);
    CloseHandle(hMap);
    return 0;
}