int partition(int arr[], int low, int high) {
  int pivot = arr[high];
  int pivot_index = low;

  for (int i = low; i < high; i++) {
    if (arr[i] <= pivot) {
      int temp = arr[pivot_index];
      arr[pivot_index] = arr[i];
      arr[i] = temp;
      pivot_index++;
    }
  }

  int temp = arr[pivot_index];
  arr[pivot_index] = arr[high];
  arr[high] = temp;

  return pivot_index;
}

void quickSortRecursive(int arr[], int low, int high) {
  if (low >= high) {
    return;
  }

  int pivot_index = partition(arr, low, high);
  quickSortRecursive(arr, low, pivot_index - 1);
  quickSortRecursive(arr, pivot_index + 1, high);
}

void quickSort(int arr[], int length) {
  if (length <= 1) {
    return;
  }

  quickSortRecursive(arr, 0, length - 1);
}
