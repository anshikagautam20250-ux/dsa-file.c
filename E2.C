// E2: Binary Search on a list of numbers stored in an array
#include <stdio.h>
#define MAX 100

int binary_search(int a[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) return mid;
        else if (key < a[mid]) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

int main() {
    int a[MAX], n, key;
    printf("Enter number of elements (max %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements in SORTED (ascending) order: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter number to search: ");
    scanf("%d", &key);

    int pos = binary_search(a, n, key);
    if (pos == -1) printf("%d not found\n", key);
    else printf("%d found at position %d\n", key, pos + 1);
    return 0;
}
