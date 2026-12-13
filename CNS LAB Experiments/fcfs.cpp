
#include <stdio.h>

int main()
{
    int n, i;
    int bt[10], ct[10], wt[10], tat[10];

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &bt[i]);

    // FCFS
    ct[0] = bt[0];

    for(i = 1; i < n; i++)
        ct[i] = ct[i-1] + bt[i];

    for(i = 0; i < n; i++)
    {
        tat[i] = ct[i];
        wt[i] = tat[i] - bt[i];
    }

    for(i = 0; i < n; i++)
        printf("%d %d %d\n", ct[i], wt[i], tat[i]);

    return 0;
}

