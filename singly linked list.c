#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Head pointer for the list
struct Node* head = NULL;

// Function to insert node at the end
void insertEnd(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }
    printf("%d inserted!\n", value);
}

// Function to display the linked list
void displayList() {
    struct Node* temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to delete node by value
void deleteNode(int value) {
    struct Node *temp = head, *prev = NULL;
    // If head node itself holds the value
    if (temp != NULL && temp->data == value) {
        head = temp->next;
        free(temp);
        printf("%d deleted!\n", value);
        return;
    }
    // Search for value
    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    // If value not found
    if (temp == NULL) {
        printf("%d not found.\n", value);
        return;
    }
    prev->next = temp->next;
    free(temp);
    printf("%d deleted!\n", value);
}

int main() {
    int choice, value;
    while (1) {
        printf("\n1. Insert\n2. Display\n3. Delete\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertEnd(value);
                break;
            case 2:
                displayList();
                break;
            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                deleteNode(value);
                break;
            case 4:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}
