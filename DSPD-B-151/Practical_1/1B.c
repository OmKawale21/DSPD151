#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
    if (arr == NULL || size == 0) {
        printf("List is empty or invalid.\n");
        return -1;
    }

    int start = 0, end = size - 1;

    while (start <= end) {
        int mid = (start + end) / 2;

        printf("Checking middle element at index %d: %d\n", mid, arr[mid]);

        if (arr[mid] == target) {
            printf("Value found at index %d\n", mid);
            return mid;
        }
        else if (target > arr[mid]) {
            printf("Target is greater than %d, moving start to index %d\n", arr[mid], mid + 1);
            start = mid + 1;
        }
        else {
            printf("Target is less than %d, moving end to index %d\n", arr[mid], mid - 1);
            end = mid - 1;
        }
    }

    printf("Value not found in the list.\n");
    return -1;
}

int main() {
    int n, i, target;

    printf("Enter number of elements in the list: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("List cannot be empty.\n");
        return 0;
    }

    int list[n];
    printf("Enter %d sorted numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &list[i]);
    }

    printf("Enter value to search: ");
    scanf("%d", &target);

    binarySearch(list, n, target);

    return 0;
}
