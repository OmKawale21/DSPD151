#include <stdio.h>
#define MAX 100

char queue[MAX];
int front = -1, rear = -1;

void insert(char element) {
    if (rear == MAX - 1) {
        printf("\nQueue Overflow! Cannot insert '%c'\n", element);
        return;
    }
    if (front == -1)
        front = 0;
    queue[++rear] = element;
    printf("'%c' inserted into queue.\n", element);
}

void delete() {
    if (front == -1 || front > rear) {
        printf("\nQueue Underflow! Nothing to delete.\n");
        front = rear = -1; // Reset queue
        return;
    }
    printf("'%c' deleted from queue.\n", queue[front]);
    front++;
}

void display() {
    if (front == -1 || front > rear) {
        printf("\nQueue is empty.\n");
        return;
    }

    printf("\nCurrent Queue (front to rear):\n");
    for (int i = front; i <= rear; i++) {
        printf("%c ", queue[i]);
    }
    printf("\n");
}

void demonstrateOverflowUnderflow() {
    printf("\n-- Demonstrating Overflow --\n");
    rear = MAX - 1;
    insert('Z'); // Should show overflow

    printf("\n-- Demonstrating Underflow --\n");
    front = -1;
    rear = -1;
    delete(); // Should show underflow
}

int main() {
    int choice;
    char element;

    while (1) {
        printf("\n----- QUEUE MENU -----\n");
        printf("1. Insert an Element\n");
        printf("2. Delete an Element\n");
        printf("3. Demonstrate Overflow and Underflow\n");
        printf("4. Display Queue\n");
        printf("5. Exit\n");
        printf("----------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a character to insert: ");
                scanf(" %c", &element);
                insert(element);
                break;

            case 2:
                delete();
                break;

            case 3:
                demonstrateOverflowUnderflow();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
