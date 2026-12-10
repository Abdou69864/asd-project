#include <stdio.h>
#include <stdlib.h>
#include <time.h>


unsigned long long bubbleSort(int arr[], int n);
unsigned long long insertionSort(int arr[], int n);
unsigned long long selectionSort(int arr[], int n);

unsigned long long merge_sort(int a[], int length);
unsigned long long quickSort(int arr[], int length);
void copyArray(int dest[], int src[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

int main() {
    int n = 50000;  
    int *original = (int *)malloc(n * sizeof(int));
    int *arr      = (int *)malloc(n * sizeof(int));

    //filing thwe array with random numbers

   
    srand(42);  /* Fixed seed so every algorithm gets the EXACT SAME random data */
    for (int i = 0; i < n; i++)
        original[i] = rand() % 100000;

    clock_t begin, end;
    double t;
    double bubbleTime, insertionTime, selectionTime, mergeTime, quickTime;
    unsigned long long bubbleOperations, insertionOperations;
    unsigned long long selectionOperations, mergeOperations, quickOperations;

    printf("Sorting %d elements\n", n);
    printf("Operations count element comparisons and array-element assignments.\n");
    printf("========================================\n");

    /* ---------- Bubble Sort  */
    copyArray(arr, original, n);
    begin = clock();
    bubbleOperations = bubbleSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    bubbleTime = t;
    printf("Bubble Sort      : %f seconds\n", t);
    printf("Time complexity  : O(n^2)\n");
    printf("Operations       : %llu\n", bubbleOperations);

    /* ---------- Insertion Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    insertionOperations = insertionSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    insertionTime = t;
    printf("Insertion Sort   : %f seconds\n", t);
    printf("Time complexity  : Best O(n), average/worst O(n^2)\n");
    printf("Operations       : %llu\n", insertionOperations);

    /* ---------- Selection Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    selectionOperations = selectionSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    selectionTime = t;
    printf("Selection Sort   : %f seconds\n", t);
    printf("Time complexity  : O(n^2)\n");
    printf("Operations       : %llu\n", selectionOperations);

    /* ---------- Merge Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    mergeOperations = merge_sort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    mergeTime = t;
    printf("Merge Sort       : %f seconds\n", t);
    printf("Time complexity  : O(n log n)\n");
    printf("Operations       : %llu\n", mergeOperations);

    /* ---------- Quick Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    quickOperations = quickSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    quickTime = t;
    printf("Quick Sort       : %f seconds\n", t);
    printf("Time complexity  : Average O(n log n), worst O(n^2)\n");
    printf("Operations       : %llu\n", quickOperations);

    const char *fastestAlgorithm = "Bubble Sort";
    double fastestTime = bubbleTime;
    if (insertionTime < fastestTime) {
        fastestAlgorithm = "Insertion Sort";
        fastestTime = insertionTime;
    }
    if (selectionTime < fastestTime) {
        fastestAlgorithm = "Selection Sort";
        fastestTime = selectionTime;
    }
    if (mergeTime < fastestTime) {
        fastestAlgorithm = "Merge Sort";
        fastestTime = mergeTime;
    }
    if (quickTime < fastestTime) {
        fastestAlgorithm = "Quick Sort";
        fastestTime = quickTime;
    }

    printf("Fastest algorithm : %s (%f seconds)\n",
           fastestAlgorithm, fastestTime);
    printf("========================================\n");
    


    free(original);
    free(arr);
    return 0;
}