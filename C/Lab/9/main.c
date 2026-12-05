#include <stdio.h>
#include "sort.h"

int main() {
    FILE *file;
    int arr[10];
    file = fopen("data.txt", "r");
    if (file == NULL) {
        printf("Error opening file for reading.\n");
        return 1;
    }
    for (int i = 0; i < 10; i++) {
        fscanf(file, "%d", &arr[i]);
    }
    fclose(file);
    bubbleSort(arr, 10);
    file = fopen("data.txt", "w");
    if (file == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    for (int i = 0; i < 10; i++) {
        fprintf(file, "%d ", arr[i]);
    }
    fclose(file);

    printf("Sorting complete. File updated with sorted numbers.\n");
    return 0;
}

//gcc main.c sort.c -o program
//./program


