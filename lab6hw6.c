
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node* add(struct Node *a, struct Node *b) {
    struct Node *head = NULL, *temp, *newnode;
    int sum, carry = 0;

    while (a != NULL || b != NULL || carry) {
        sum = carry;

        if (a != NULL) {
            sum += a->data;
            a = a->next;
        }

        if (b != NULL) {
            sum += b->data;
            b = b->next;
        }

        carry = sum / 10;

        newnode = malloc(sizeof(struct Node));
        newnode->data = sum % 10;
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
    struct Node *a = NULL, *b = NULL, *result;
    struct Node *temp, *newnode;
    int n, m, i;

    printf("Enter size of first list: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct Node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (a == NULL)
            a = newnode;
        else {
            temp = a;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }

    printf("Enter size of second list: ");
    scanf("%d", &m);

    for (i = 0; i < m; i++) {
        newnode = malloc(sizeof(struct Node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if (b == NULL)
            b = newnode;
        else {
            temp = b;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }

    result = add(a, b);

    printf("Sum: ");
    display(result);

    return 0;
}

