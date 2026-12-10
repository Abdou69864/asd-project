#include <stdio.h>
unsigned long long insertionSort(int arr[], int n) {
  unsigned long long operations = 0;

  for (int i = 1; i < n; i++) {
    int temp = arr[i];
    int j = i - 1;

    while (j >= 0) {
      operations++;
      if (arr[j] > temp) {
        arr[j + 1] = arr[j];
        operations++;
        j--;
      } else {
        break;
      }
    }

    arr[j + 1] = temp;
    operations++;
  }

  return operations;
}
