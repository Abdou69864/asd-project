int partition(int arr[], int low, int high,
              unsigned long long *operations) {
  int pivot = arr[high];
  int pivot_index = low;

  for (int i = low; i < high; i++) {
    (*operations)++;
    if (arr[i] <= pivot) {
      int temp = arr[pivot_index];
      arr[pivot_index] = arr[i];
      arr[i] = temp;
      (*operations) += 2;
      pivot_index++;
    }
  }

  int temp = arr[pivot_index];
  arr[pivot_index] = arr[high];
  arr[high] = temp;
  (*operations) += 2;

  return pivot_index;
}

void quickSortRecursive(int arr[], int low, int high,
                        unsigned long long *operations) {
  if (low >= high) {
    return;
  }

  int pivot_index = partition(arr, low, high, operations);
  quickSortRecursive(arr, low, pivot_index - 1, operations);
  quickSortRecursive(arr, pivot_index + 1, high, operations);
}

unsigned long long quickSort(int arr[], int length) {
  unsigned long long operations = 0;
  if (length <= 1) {
    return operations;
  }

  quickSortRecursive(arr, 0, length - 1, &operations);
  return operations;
}
