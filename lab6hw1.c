
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* insert(struct Node *head, int x) {
    struct Node *newnode = malloc(sizeof(struct Node));
    newnode->data = x;
    newnode->next = NULL;

    if (head == NULL || x < head->data) {
        newnode->next = head;
        return newnode;
    }

    struct Node *temp = head;

    while (temp->next != NULL && temp->next->data < x)
        temp = temp->next;

    newnode->next = temp->next;
    temp->next = newnode;

    return head;
}

void display(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL");
}

int main() {
    struct Node *head = NULL, *temp, *newnode;
    int n, x, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct Node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (head == NULL)
            head = newnode;
        else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }

    printf("Enter value to insert: ");
    scanf("%d", &x);

    head = insert(head, x);

    printf("Updated List: ");
    display(head);

    return 0;
}

