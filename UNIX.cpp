#include <stdio.h>
#include <process.h>
#include <windows.h>

int main()
{
    printf("Simulating Parent Process\n");
    printf("Parent PID: %d\n", _getpid());

    printf("Simulating Child Process\n");
    printf("Child PID: %d\n", _getpid()+1);

    return 0;
}
