#include <stdio.h>

#define MAX 100000

int main()
{
    int n, i, time = 0, quantum;
    int at[20], bt[20], rt[20], ct[20];
    int tat[20], wt[20];
    int queue[MAX];
    int front = 0, rear = 0;
    int added[20] = {0};
    int p, run;
    int totalWT = 0, totalTAT = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    if(n < 1 || n > 20)
        return 0;

    for(i = 0; i < n; i++)
    {
        printf("Enter AT and BT for P%d: ", i + 1);
        scanf("%d%d", &at[i], &bt[i]);

        if(at[i] < 0 || bt[i] <= 0)
            return 0;

        rt[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &quantum);

    if(quantum <= 0)
        return 0;

    while(1)
    {
        for(i = 0; i < n; i++)
        {
            if(added[i] == 0 && at[i] <= time)
            {
                queue[rear++] = i;
                added[i] = 1;
            }
        }

        if(front == rear)
        {
            int next = 999999;

            for(i = 0; i < n; i++)
            {
                if(added[i] == 0 && at[i] < next)
                    next = at[i];
            }

            if(next == 999999)
                break;

            time = next;
            continue;
        }

        p = queue[front++];

        if(rt[p] > quantum)
            run = quantum;
        else
            run = rt[p];

        rt[p] -= run;
        time += run;

        for(i = 0; i < n; i++)
        {
            if(added[i] == 0 && at[i] <= time)
            {
                queue[rear++] = i;
                added[i] = 1;
            }
        }

        if(rt[p] > 0)
            queue[rear++] = p;
        else
            ct[p] = time;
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
Enter number of processes: 3
Enter AT and BT for P1: 0 5
Enter AT and BT for P2: 0 4
Enter AT and BT for P3: 0 2
Enter Time Quantum: 2
*/