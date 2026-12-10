#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* ===== Function Prototypes ===== */
/* Make sure these EXACTLY match the function names inside your .c files! */
void bubbleSort(int arr[], int n);       /* Check if yours is bubble_sort */
void insertionSort(int arr[], int n);    /* Check if yours is inseertionsort */
void selectionSort(int arr[], int n);    /* Check if yours is selection_sort */

/* Updated to match your exact code */
void merge_sort(int a[], int length);    
void quickSort(int arr[], int length);   /* Updated: now takes length instead of low/high */

/* Helper: copy source array into dest array so we test each algorithm on the same data */
void copyArray(int dest[], int src[], int n) {
    for (int i = 0; i < n; i++)
        dest[i] = src[i];
}

int main() {
    int n = 50000;  /* <-- Change this number to test with more/fewer elements */
    
    int *original = (int *)malloc(n * sizeof(int));
    int *arr      = (int *)malloc(n * sizeof(int));

    /* Fill with random numbers */
    srand(42);  /* Fixed seed so every algorithm gets the EXACT SAME random data */
    for (int i = 0; i < n; i++)
        original[i] = rand() % 100000;

    clock_t begin, end;
    double t;

    printf("Sorting %d elements\n", n);
    printf("========================================\n");

    /* ---------- Bubble Sort  */
    copyArray(arr, original, n);
    begin = clock();
    bubbleSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("Bubble Sort      : %f seconds\n", t);

    /* ---------- Insertion Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    insertionSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("Insertion Sort   : %f seconds\n", t);

    /* ---------- Selection Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    selectionSort(arr, n);
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("Selection Sort   : %f seconds\n", t);

    /* ---------- Merge Sort ---------- */
    copyArray(arr, original, n);
    begin = clock();
    merge_sort(arr, n);  
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("Merge Sort       : %f seconds\n", t);

    /* ---------- Quick Sort (Updated) ---------- */
    copyArray(arr, original, n);
    begin = clock();
    quickSort(arr, n);  /* <-- Changed to match your function signature */
    end = clock();
    t = (double)(end - begin) / CLOCKS_PER_SEC;
    printf("Quick Sort       : %f seconds\n", t);

    printf("========================================\n");

    free(original);
    free(arr);
    return 0;
}