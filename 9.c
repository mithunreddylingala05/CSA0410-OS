#include <stdio.h>
#include <windows.h>

int main()
{
    HANDLE hMap;
    char *data;

    // Create shared memory
    hMap = CreateFileMapping(
        INVALID_HANDLE_VALUE,
        NULL,
        PAGE_READWRITE,
        0,
        100,
        "MySharedMemory");

    // Access shared memory
    data = (char *)MapViewOfFile(
        hMap,
        FILE_MAP_ALL_ACCESS,
        0,
        0,
        100);
    sprintf(data, "Hello from Shared Memory!");

    // Read data
    printf("Data in Shared Memory: %s\n", data);

    // Release memory
    UnmapViewOfFile(data);
    CloseHandle(hMap);

    return 0;
}