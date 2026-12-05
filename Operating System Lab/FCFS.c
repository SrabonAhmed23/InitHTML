
#include <stdio.h>

int main()
{
    int n, i, j, temp, time = 0;
    int at[20], bt[20], ct[20];
    int tat[20], wt[20], p[20];
    int totalWT = 0, totalTAT = 0;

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

        p[i] = i + 1;
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(at[i] > at[j])
            {
                temp = at[i];
                at[i] = at[j];
                at[j] = temp;

                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;

                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    for(i = 0; i < n; i++)
    {
        if(time < at[i])
            time = at[i];

        time += bt[i];

        ct[i] = time;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        totalWT += wt[i];
        totalTAT += tat[i];
    }

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
        p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Waiting Time: %.2f",
    (float)totalWT / n);

    printf("\nAverage Turnaround Time: %.2f\n",
    (float)totalTAT / n);

    return 0;
}


/*
Enter number of processes: 3
Enter AT and BT for P1: 0 5
Enter AT and BT for P2: 1 3
Enter AT and BT for P3: 2 2
*/