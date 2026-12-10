#include <stdio.h>
unsigned long long bubbleSort(int arr[], int length) {
  unsigned long long operations = 0;

  for (int i = 0; i < length - 1; i++) {
    for (int j = 0; j < length - 1; j++) {
      operations++;
      if (arr[j] > arr[j + 1]) {
        int temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
        operations += 2;
      }
    }
  }

  return operations;
}

