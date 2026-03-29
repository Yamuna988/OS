#include <stdio.h>

int main()
{
    int ms, bs, nob, np, i, ps[20];
    int internal_frag = 0;

    printf("Enter total memory size: ");
    scanf("%d", &ms);

    printf("Enter block size: ");
    scanf("%d", &bs);

    nob = ms / bs;   // number of blocks

    printf("Enter number of processes: ");
    scanf("%d", &np);

    for(i = 0; i < np; i++)
    {
        printf("Enter size of process %d: ", i+1);
        scanf("%d", &ps[i]);
    }

    printf("\nProcess No\tProcess Size\tBlock No\n");

    for(i = 0; i < np && i < nob; i++)
    {
        if(ps[i] <= bs)
        {
            printf("%d\t\t%d\t\t%d\n", i+1, ps[i], i+1);
            internal_frag += bs - ps[i];
        }
        else
        {
            printf("%d\t\t%d\t\tNot Allocated\n", i+1, ps[i]);
        }
    }

    printf("\nTotal Internal Fragmentation = %d\n", internal_frag);

    return 0;
}
