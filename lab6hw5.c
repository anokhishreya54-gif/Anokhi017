
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int isPalindrome(struct Node *head) {
    struct Node *slow = head, *fast = head;
    struct Node *prev = NULL, *next, *second;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    if (fast != NULL)
        slow = slow->next;

    while (slow != NULL) {
        next = slow->next;
        slow->next = prev;
        prev = slow;
        slow = next;
    }

    second = prev;

    while (second != NULL) {
        if (head->data != second->data)
            return 0;

        head = head->next;
        second = second->next;
    }

    return 1;
}

int main() {
    struct Node *head = NULL, *temp, *newnode;
    int n, i;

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

    if (isPalindrome(head))
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}

