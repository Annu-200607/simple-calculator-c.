#include <stdio.h>
#include <stdlib.h>
#define SIZE 20

void insert(int arr[], int *n) {
    int pos, ele, i;
    printf("Enter element and position: ");
    scanf("%d%d", &ele, &pos);
    if (pos < 1 || pos > *n + 1) {
        printf("Invalid Position!\n");
        return;
    }
    for (i = *n - 1; i >= pos - 1; i--)
        arr[i + 1] = arr[i];
    arr[pos - 1] = ele;
    (*n)++;
}

void delete(int arr[], int *n) {
    int pos, i;
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > *n) {
        printf("Invalid Position!\n");
        return;
    }
    for (i = pos - 1; i < *n - 1; i++)
        arr[i] = arr[i + 1];
    (*n)--;
}

void display(int arr[], int n) {
    int i;
    printf("Array Elements: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[SIZE], n, ch, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    while (1) {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\nEnter choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: insert(arr, &n); break;
            case 2: delete(arr, &n); break;
            case 3: display(arr, n); break;
            case 4: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}
