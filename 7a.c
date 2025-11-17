#include <stdio.h>
#define MAX 100

void insert(int arr[], int *n, int idx, int val) {
    for (int i = (*n)++; i > idx; i--) arr[i] = arr[i - 1];
    arr[idx] = val;
}
void delete(int arr[], int *n, int idx) {
    for (int i = idx; i < (*n) - 1; i++) arr[i] = arr[i + 1];
    (*n)--;
}
void update(int arr[], int idx, int val) { arr[idx] = val; }
void swap(int arr[], int i, int j) { int t = arr[i]; arr[i] = arr[j]; arr[j] = t; }
int searchFirst(int arr[], int n, int val) {
    for (int i = 0; i < n; i++) if (arr[i] == val) return i;
    return -1;
}
int searchLast(int arr[], int n, int val) {
    for (int i = n - 1; i >= 0; i--) if (arr[i] == val) return i;
    return -1;
}
void findDuplicates(int arr[], int n) {
    int found = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (arr[i] == arr[j]) { printf("%d ", arr[i]); found = 1; break; }
    if (!found) printf("None");
    printf("\n");
}
void removeDuplicates(int arr[], int *n) {
    int temp[MAX], k = 0;
    for (int i = 0; i < *n; i++) {
        int j;
        for (j = 0; j < k; j++) if (arr[i] == temp[j]) break;
        if (j == k) temp[k++] = arr[i];
    }
    for (int i = 0; i < k; i++) arr[i] = temp[i];
    *n = k;
}
int findMin(int arr[], int n) {
    int min = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] < min) min = arr[i];
    return min;
}
int findMax(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) if (arr[i] > max) max = arr[i];
    return max;
}
void display(int arr[], int n) {
    printf("Array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[MAX], n, ch, idx, val, i, j;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements:\n");
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    do {
        printf("\n1.Insert 2.Delete 3.Update 4.Swap 5.SearchFirst 6.SearchLast\n");
        printf("7.FindDuplicates 8.RemoveDuplicates 9.Min 10.Max 11.Display 12.Exit\n");
        printf("Choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: printf("Index and value: "); scanf("%d%d", &idx, &val); insert(arr, &n, idx, val); break;
            case 2: printf("Index: "); scanf("%d", &idx); delete(arr, &n, idx); break;
            case 3: printf("Index and value: "); scanf("%d%d", &idx, &val); update(arr, idx, val); break;
            case 4: printf("Indices: "); scanf("%d%d", &i, &j); swap(arr, i, j); break;
            case 5: printf("Value: "); scanf("%d", &val); idx = searchFirst(arr, n, val); printf("Index: %d\n", idx); break;
            case 6: printf("Value: "); scanf("%d", &val); idx = searchLast(arr, n, val); printf("Index: %d\n", idx); break;
            case 7: printf("Duplicates: "); findDuplicates(arr, n); break;
            case 8: removeDuplicates(arr, &n); break;
            case 9: printf("Min: %d\n", findMin(arr, n)); break;
            case 10: printf("Max: %d\n", findMax(arr, n)); break;
            case 11: display(arr, n); break;
            case 12: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 12);

    return 0;
}
