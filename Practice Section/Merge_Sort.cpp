#include <iostream>
using namespace std;

void merge(int arr[], int left, int m, int right) {
    int n1 = m - left + 1, n2 = right - m;
    int LEFT[100], RIGHT[100];
    for (int i = 0; i < n1; i++) LEFT[i] = arr[left + i];
    for (int j = 0; j < n2; j++) RIGHT[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) arr[k++] = (LEFT[i] < RIGHT[j]) ? LEFT[i++] : RIGHT[j++];
    while (i < n1) arr[k++] = LEFT[i++];
    while (j < n2) arr[k++] = RIGHT[j++];
}
void mergeSort(int arr[], int left, int right) {
    if (left >= right) return;
    int m = (left + right) / 2;
    mergeSort(arr, left, m);
    mergeSort(arr, m + 1, right);
    merge(arr, left, m, right);
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    mergeSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
}
