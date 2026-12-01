
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int deleteAll(struct Node **head, int key) {
    struct Node *temp, *prev = NULL;
    int count = 0;

    while (*head != NULL && (*head)->data == key) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
        count++;
    }

    temp = *head;

    while (temp != NULL) {
        if (temp->data == key) {
            prev->next = temp->next;
            free(temp);
            temp = prev->next;
            count++;
        } else {
            prev = temp;
            temp = temp->next;
        }
    }

    return count;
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
    int n, key, i, count;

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

    printf("Enter key: ");
    scanf("%d", &key);

    count = deleteAll(&head, key);

    printf("Updated List: ");
    display(head);
    printf("\nDeleted = %d", count);

    return 0;
}

