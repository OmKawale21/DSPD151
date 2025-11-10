#include <stdio.h>

#define SIZE 7

int main() {
    int hashTable[SIZE];
    int n, key, index, i, flag;

    for (i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter key %d: ", i + 1);
        scanf("%d", &key);

        index = key % SIZE;
        flag = 0;

        for (int j = 0; j < SIZE; j++) {
            int newIndex = (index + j) % SIZE;
            if (hashTable[newIndex] == -1) {
                hashTable[newIndex] = key;
                flag = 1;
                break;
            }
        }

        if (!flag)
            printf("Hash table is full! Cannot insert %d\n", key);
    }

    printf("\nFinal Hash Table:\n");
    for (i = 0; i < SIZE; i++)
        printf("Slot %d -> %d\n", i, hashTable[i]);

    return 0;
}
