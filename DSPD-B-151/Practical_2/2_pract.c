#include <stdio.h>
#include <string.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        printf("\nStack Overflow! Cannot push %d\n", value);
        return;
    }
    stack[++top] = value;
    printf("%d pushed to stack.\n", value);
}

void pop() {
    if (top == -1) {
        printf("\nStack Underflow! Nothing to pop.\n");
        return;
    }
    printf("%d popped from stack.\n", stack[top--]);
}

void display() {
    if (top == -1) {
        printf("\nStack is empty.\n");
        return;
    }
    printf("\nCurrent Stack (top to bottom):\n");
    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
    }
}

void checkPalindrome() {
    char str[100];
    int i, len, flag = 1;

    printf("\nEnter a string to check palindrome: ");
    scanf("%s", str);

    len = strlen(str);
    top = -1;

    // Push all characters into stack
    for (i = 0; i < len; i++) {
        if (top == MAX - 1) {
            printf("Stack Overflow while checking palindrome.\n");
            return;
        }
        stack[++top] = str[i];
    }

    // Pop and compare
    for (i = 0; i < len; i++) {
        if (str[i] != stack[top--]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("'%s' is a palindrome.\n", str);
    else
        printf("'%s' is not a palindrome.\n", str);
}

int main() {
    int choice, value;

    while (1) {
        printf("\n----- STACK MENU -----\n");
        printf("1. Push an Element\n");
        printf("2. Pop an Element\n");
        printf("3. Check Palindrome\n");
        printf("4. Demonstrate Overflow and Underflow\n");
        printf("5. Display Stack\n");
        printf("6. Exit\n");
        printf("----------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                checkPalindrome();
                break;

            case 4:
                printf("\n-- Demonstrating Overflow --\n");
                top = MAX - 1;
                push(999); // Will show overflow

                printf("\n-- Demonstrating Underflow --\n");
                top = -1;
                pop(); // Will show underflow
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
