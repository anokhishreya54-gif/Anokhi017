#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* create() {
    int x;
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    struct node *p = malloc(sizeof(struct node));
    p->data = x;
    p->left = create();
    p->right = create();

    return p;
}

int identical(struct node *a, struct node *b) {
    if (a == NULL && b == NULL) return 1;
    if (a == NULL || b == NULL) return 0;

    return a->data == b->data &&
           identical(a->left, b->left) &&
           identical(a->right, b->right);
}

int main() {
    struct node *a, *b;

    printf("Enter first tree: ");
    a = create();

    printf("Enter second tree: ");
    b = create();

    if (identical(a, b))
        printf("Identical");
    else
        printf("Not Identical");

    return 0;
}
