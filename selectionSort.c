#include <stdio.h>
unsigned long long selectionSort(int arr[], int n) {
    unsigned long long operations = 0;

    for (int i = 0; i < n - 1; i++) {
        int min_index = i;

        for (int j = i + 1; j < n; j++) {
            operations++;
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }

        if (min_index != i) {
            int temp = arr[min_index];
            arr[min_index] = arr[i];
            arr[i] = temp;
            operations += 2;
        }
    }

    return operations;
 }
