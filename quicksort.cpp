
#include <stdio.h>

// Function to swap two elements without using pointers
void swap(int a[], int i, int j) {
    int temp = a[i];
    a[i] = a[j];
    a[j] = temp;
}

// Partition function
int partition(int a[], int low, int high) {
    int pivot = a[low];  // Choosing the first element as pivot
    int i = low, j = high;

    while (i < j) {
        while (a[i] <= pivot && i < high) {  // Move right if element is <= pivot
            i++;
        }
        while (a[j] > pivot) {  // Move left if element is > pivot
            j--;
        }
        if (i < j) {
            swap(a, i, j);  // Swap elements
        }
    }
    swap(a, low, j);  // Place pivot in correct position
    return j;
}

// QuickSort function
void quicksort(int a[], int low, int high) {
    if (low < high) {
        int loc = partition(a, low, high);  // Partitioning index
        quicksort(a, low, loc - 1);  // Sort left part
        quicksort(a, loc + 1, high);  // Sort right part
    }
}

// Function to print array
void printarray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Main function
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter %d elements in the array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    quicksort(a, 0, n - 1);

    printf("Sorted array: ");
    printarray(a, n);

    return 0;
}

