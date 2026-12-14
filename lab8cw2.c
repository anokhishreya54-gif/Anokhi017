#include <stdio.h>

struct node {
    int data;
    struct node *left, *right;
};

void inorder(struct node *r) {
    if(r) {
        inorder(r->left);
        printf("%d ",r->data);
        inorder(r->right);
    }
}

void preorder(struct node *r) {
    if(r) {
        printf("%d ",r->data);
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(struct node *r) {
    if(r) {
        postorder(r->left);
        postorder(r->right);
        printf("%d ",r->data);
    }
}
