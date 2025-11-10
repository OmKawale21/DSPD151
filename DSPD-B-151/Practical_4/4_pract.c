#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    struct Node *head = NULL, *temp = NULL, *newNode = NULL;
    int value, count = 0;

    printf("Enter numbers to add to the linked list (enter 0 to stop):\n");

    while (1) {
        scanf("%d", &value);
        if (value == 0)
            break;

        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
            head = newNode;
        else
            temp->next = newNode;

        temp = newNode;
        count++;
    }

    if (head == NULL) {
        printf("Linked list is empty.\n");
        return 0;
    }

    printf("\nLinked List Elements:\n");
    temp = head;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next != NULL)
            printf(" => ");
        temp = temp->next;
    }

    printf("\n\nTotal number of nodes: %d\n", count);

    return 0;
}
