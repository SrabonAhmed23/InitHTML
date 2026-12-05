#include <stdio.h>
#include <stdlib.h>

struct Data
{
    int id;
    float GPA;
};

int main()
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    struct Data *dataArr = (struct Data *)malloc(n * sizeof(struct Data));

    for (int i = 0; i < n; i++)
    {
        printf("Enter the id for element %d: ", i + 1);
        scanf("%d", &(dataArr[i].id));

        printf("Enter the GPA for element %d: ", i + 1);
        scanf("%f", &(dataArr[i].GPA));
    }

    printf("Elements:\n");
    for (int i = 0; i < n; i++)
    {
        printf("Element %d: id = %d, GPA = %.2f\n", i + 1, dataArr[i].id, dataArr[i].GPA);
    }

    free(dataArr);

    return 0;
}