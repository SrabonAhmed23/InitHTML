
#include <stdio.h>

int main()
{
    int n, i, time = 0, completed = 0;
    int at[20], bt[20], rt[20], ct[20];
    int tat[20], wt[20];
    int pos, totalWT = 0, totalTAT = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    if(n < 1 || n > 20)
    {
        printf("Invalid number of processes\n");
        return 0;
    }

    for(i = 0; i < n; i++)
    {
        printf("Enter AT and BT for P%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);

        if(at[i] < 0 || bt[i] <= 0)
        {
            printf("Invalid input\n");
            return 0;
        }

        rt[i] = bt[i];
    }

    while(completed < n)
    {
        pos = -1;

        for(i = 0; i < n; i++)
        {
            if(at[i] <= time && rt[i] > 0)
            {
                if(pos == -1 || rt[i] < rt[pos])
                {
                    pos = i;
                }
            }
        }

        if(pos == -1)
        {
            time++;
            continue;
        }

        rt[pos]--;
        time++;

        if(rt[pos] == 0)
        {
            ct[pos] = time;
            completed++;
        }
    }

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        totalWT += wt[i];
        totalTAT += tat[i];

        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
        i + 1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Waiting Time: %.2f",
    (float)totalWT / n);

    printf("\nAverage Turnaround Time: %.2f\n",
    (float)totalTAT / n);

    return 0;
}
/*
Enter number of processes: 4
Enter AT and BT for P1: 0 7
Enter AT and BT for P2: 2 4
Enter AT and BT for P3: 4 1
Enter AT and BT for P4: 5 4
*/