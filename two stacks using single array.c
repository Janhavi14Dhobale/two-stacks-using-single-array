#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

int arr[SIZE];
int top1 = -1;
int top2 = SIZE;


void push1(int x) {
    if (top1 + 1 == top2) {
        printf("\n Stack Overflow! No space in Stack 1.\n");
        return;
    }
    arr[++top1] = x;
    printf("%d pushed to Stack 1.\n", x);
}

void push2(int x) {
    if (top2 - 1 == top1) {
        printf("\n Stack Overflow! No space in Stack 2.\n");
        return;
    }
    arr[--top2] = x;
    printf(" %d pushed to Stack 2.\n", x);
}


int pop1() {
    if (top1 == -1) {
        printf("\nStack 1 Underflow!\n");
        return -1;
    }
    return arr[top1--];
}

int pop2() {
    if (top2 == SIZE) {
        printf("\nStack 2 Underflow!\n");
        return -1;
    }
    return arr[top2++];
}


void display1() {
    if (top1 == -1) {
        printf("\nStack 1 is empty.\n");
        return;
    }
    printf("\nStack 1 elements: ");
    for (int i = top1; i >= 0; i--)
        printf("%d ", arr[i]);
    printf("\n");
}

void display2() {
    if (top2 == SIZE) {
        printf("\nStack 2 is empty.\n");
        return;
    }
    printf("\nStack 2 elements: ");
    for (int i = top2; i < SIZE; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n    Two Stacks Using One Array  ");
        printf("\n1. Push to Stack 1");
        printf("\n2. Push to Stack 2");
        printf("\n3. Pop from Stack 1");
        printf("\n4. Pop from Stack 2");
        printf("\n5. Display Stack 1");
        printf("\n6. Display Stack 2");
        printf("\n7. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push in Stack 1: ");
                scanf("%d", &value);
                push1(value);
                break;

            case 2:
                printf("Enter value to push in Stack 2: ");
                scanf("%d", &value);
                push2(value);
                break;

            case 3: {
                int popped = pop1();
                if (popped != -1)
                    printf(" Popped from Stack 1: %d\n", popped);
                break;
            }

            case 4: {
                int popped = pop2();
                if (popped != -1)
                    printf(" Popped from Stack 2: %d\n", popped);
                break;
            }

            case 5:
                display1();
                break;

            case 6:
                display2();
                break;

            case 7:
                printf("\n Exiting... Thank you!\n");
                exit(0);

            default:
                printf("\n Invalid choice! Try again.\n");
        }
    }

    return 0;
}
