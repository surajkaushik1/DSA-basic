#include <stdio.h>

void merge(int a[], int low, int mid, int high);
void mergesort(int a[], int low, int high);

// Merge Sort function
void mergesort(int a[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergesort(a, low, mid);	
        mergesort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}
// Merging two sorted halves
void merge(int a[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = 0;
    int b[high - low + 1];  // Temporary array

    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) {
            b[k++] = a[i++];
        } else {
            b[k++] = a[j++];
        }
    }

    while (i <= mid) {  // Copy remaining elements from left subarray
        b[k++] = a[i++];
    }

    while (j <= high) {  // Copy remaining elements from right subarray
        b[k++] = a[j++];
    }

    for (i = low, k = 0; i <= high; i++, k++) {  // Copy back to original array
        a[i] = b[k];
    }
}

// Function to print array
void printArray(int a[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Main function
int main() {
    int n;
    
    // Taking input for array size
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];  // Declaring array of user-defined size

    // Taking input for array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Original array: ");
    printArray(a, n);

    // Sorting the array using Merge Sort
    mergesort(a, 0, n - 1);

    printf("Sorted array: ");
    printArray(a, n);

    return 0;
}

