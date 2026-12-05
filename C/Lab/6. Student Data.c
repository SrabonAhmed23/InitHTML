#include <stdio.h>
#include <stdlib.h>

struct address
{
    int street;
    char *state;
    char *city;
    char *country;
};

struct data
{
    int id;
    int age;
    char *name;
    struct address Address;
};

int main()
{
    struct data *students;
    students = (struct data *)malloc(2 * sizeof(struct data));
    for (int i = 0; i < 2; i++)
    {
        students[i].name = (char *)malloc(20 * sizeof(char));
        students[i].Address.state = (char *)malloc(20 * sizeof(char));
        students[i].Address.city = (char *)malloc(20 * sizeof(char));
        students[i].Address.country = (char *)malloc(20 * sizeof(char));
    }
    for (int i = 0; i < 2; i++)
    {
        printf("Enter Info for ID %d {name, age , city, state, country}:", i + 1);
        students[i].id = i + 1;
        scanf("%s", students[i].name);
        scanf("%d", &students[i].age);  //integer so * nai.so & use korta hoi.
        scanf("%s", students[i].Address.city);
        scanf("%s", students[i].Address.state);
        scanf("%s", students[i].Address.country);
    }
    for (int i = 0; i < 2; i++)
    {
        printf("Student %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("City: %s\n", students[i].Address.city);
        printf("State: %s\n", students[i].Address.state);
        printf("Country: %s\n", students[i].Address.country);
        printf("\n");
    }
    return 0;
}
