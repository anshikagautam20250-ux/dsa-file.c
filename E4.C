// E4: Linear Search on a list of strings stored in an array
#include <stdio.h>
#include <string.h>
#define MAX 50
#define LEN 50

int main() {
    char names[MAX][LEN], key[LEN];
    int n, found = 0;
    printf("Enter number of strings (max %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d strings (no spaces in a string):\n", n);
    for (int i = 0; i < n; i++)
        scanf("%49s", names[i]);
    printf("Enter string to search: ");
    scanf("%49s", key);

    for (int i = 0; i < n; i++) {
        if (strcmp(names[i], key) == 0) {
            printf("\"%s\" found at position %d\n", key, i + 1);
            found = 1;
            break;
        }
    }
    if (!found) printf("\"%s\" not found\n", key);
    return 0;
}
