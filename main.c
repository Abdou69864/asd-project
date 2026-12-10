#include <stdio.h>
#include <stdlib.h>
#include <time.h>


void bubbleSort(int arr[], int n);      
void insertionSort(int arr[], int n);    
void selectionSort(int arr[], int n);    

void merge_sort(int a[], int length);    
void quickSort(int arr[], int length);   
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

    printf("Sorting %d elements\n", n);
    printf("========================================\n");

    /* ---------- Bubble Sort  */
    copyArray(arr, original, n);
    begin = clock();
    bubbleSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    bubbleTime = t;
    printf("Bubble Sort      : %f seconds\n", t);
    printf("Time complexity  : O(n^2)\n");

    /* ---------- Insertion Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    insertionSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    insertionTime = t;
    printf("Insertion Sort   : %f seconds\n", t);
    printf("Time complexity  : Best O(n), average/worst O(n^2)\n");

    /* ---------- Selection Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    selectionSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    selectionTime = t;
    printf("Selection Sort   : %f seconds\n", t);
    printf("Time complexity  : O(n^2)\n");

    /* ---------- Merge Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    merge_sort(arr, n);  
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    mergeTime = t;
    printf("Merge Sort       : %f seconds\n", t);
    printf("Time complexity  : O(n log n)\n");

    /* ---------- Quick Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    quickSort(arr, n);  
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    quickTime = t;
    printf("Quick Sort       : %f seconds\n", t);
    printf("Time complexity  : Average O(n log n), worst O(n^2)\n");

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