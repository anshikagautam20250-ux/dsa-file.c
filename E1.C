// E1: Implementation of Sorting - Bubble, Selection, Insertion, Quick, Merge
#include <stdio.h>
#define MAX 100

void display(int a[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

void bubble(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
            }
}

void selection(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        int t = a[i]; a[i] = a[min]; a[min] = t;
    }
}

void insertion(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

void quick(int a[], int low, int high) {
    if (low >= high) return;
    int pivot = a[high], i = low - 1;
    for (int j = low; j < high; j++)
        if (a[j] < pivot) {
            i++;
            int t = a[i]; a[i] = a[j]; a[j] = t;
        }
    int t = a[i + 1]; a[i + 1] = a[high]; a[high] = t;
    quick(a, low, i);
    quick(a, i + 2, high);
}

void merge(int a[], int low, int mid, int high) {
    int temp[MAX], i = low, j = mid + 1, k = low;
    while (i <= mid && j <= high) {
        if (a[i] <= a[j]) temp[k++] = a[i++];
        else temp[k++] = a[j++];
    }
    while (i <= mid) temp[k++] = a[i++];
    while (j <= high) temp[k++] = a[j++];
    for (k = low; k <= high; k++)
        a[k] = temp[k];
}

void merge_sort(int a[], int low, int high) {
    if (low >= high) return;
    int mid = (low + high) / 2;
    merge_sort(a, low, mid);
    merge_sort(a, mid + 1, high);
    merge(a, low, mid, high);
}

int main() {
    int orig[MAX], a[MAX], n, choice;
    printf("Enter number of elements (max %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &orig[i]);

    do {
        for (int i = 0; i < n; i++) a[i] = orig[i];   // fresh copy each time
        printf("\n--- Sorting ---\n");
        printf("1. Bubble\n2. Selection\n3. Insertion\n4. Quick\n5. Merge\n6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: bubble(a, n); break;
            case 2: selection(a, n); break;
            case 3: insertion(a, n); break;
            case 4: quick(a, 0, n - 1); break;
            case 5: merge_sort(a, 0, n - 1); break;
            case 6: printf("Bye!\n"); break;
            default: printf("Invalid choice\n");
        }
        if (choice >= 1 && choice <= 5) {
            printf("Sorted array: ");
            display(a, n);
        }
    } while (choice != 6);
    return 0;
}
