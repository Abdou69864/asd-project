#include <stdio.h>

void merge_sort_recursion(int a[], int l, int r,
                          unsigned long long *operations);
void merge_sorted_arrays(int a[], int l, int m, int r,
                         unsigned long long *operations);


unsigned long long merge_sort(int a[], int length) {
  unsigned long long operations = 0;
  merge_sort_recursion(a, 0, length - 1, &operations);
  return operations;
}

void merge_sort_recursion(int a[], int l, int r,
                          unsigned long long *operations) {
  if (l < r) {
    int m = l + (r - l) / 2;

    merge_sort_recursion(a, l, m, operations);
    merge_sort_recursion(a, m + 1, r, operations);

    merge_sorted_arrays(a, l, m, r, operations);
  }
}

void merge_sorted_arrays(int a[], int l, int m, int r,
                         unsigned long long *operations) {
  int left_length = m - l + 1;
  int right_length = r - m;

  int temp_left[left_length];
  int temp_right[right_length];

  int i, j, k;

  for (int i = 0; i < left_length; i++) {
    temp_left[i] = a[l + i];
    (*operations)++;
  }

  for (int i = 0; i < right_length; i++) {
    temp_right[i] = a[m + 1 + i];
    (*operations)++;
  }

  for (i = 0, j = 0, k = l; k <= r; k++) {
    if (i == left_length) {
      a[k] = temp_right[j++];
    } else if (j == right_length) {
      a[k] = temp_left[i];
      i++;
    } else {
      (*operations)++;
      if (temp_left[i] <= temp_right[j]) {
        a[k] = temp_left[i++];
      } else {
        a[k] = temp_right[j++];
      }
    }
    (*operations)++;
  }
}
  