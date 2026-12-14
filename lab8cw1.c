#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *left, *right;
};

struct node* build() {
    int x;
    scanf("%d", &x);
    if (x == -1) return NULL;

    struct node *p = malloc(sizeof(struct node));
    p->data = x;
    p->left = build();
    p->right = build();
    return p;
}

void preorder(struct node *r) {
    if (r) {
        printf("%d ", r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

int main() {
    struct node *root = build();
    preorder(root);
    return 0;
}
