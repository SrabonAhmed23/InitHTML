#include <stdio.h>

int calculateSum(int numbers[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += numbers[i];
    }
    return sum;
}

float calculateAverage(int sum, int n)
{
    return (float)sum / n;
}

int main()
{
    int n;
    printf("Enter the value of N: ");
    scanf("%d", &n);

    int numbers[n];
    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &numbers[i]);
    }

    int sum = calculateSum(numbers, n);
    float average = calculateAverage(sum, n);

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}