#include <stdio.h>

int main()
{
    int i, m, n, tot, s[20];

    printf("Enter total memory size: ");
    scanf("%d", &tot);

    printf("Enter number of processes: ");
    scanf("%d", &n);

    printf("Enter memory for OS: ");
    scanf("%d", &m);

    for(i = 0; i < n; i++)
    {
        printf("Enter size of process %d: ", i+1);
        scanf("%d", &s[i]);
    }

    tot = tot - m;   // memory left after OS allocation

    for(i = 0; i < n; i++)
    {
        if(tot >= s[i])
        {
            printf("Process %d is allocated\n", i+1);
            tot = tot - s[i];
        }
        else
        {
            printf("Process %d is blocked\n", i+1);
        }
    }

    printf("External Fragmentation = %d\n", tot);

    return 0;
}
