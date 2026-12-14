#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *r, int x) {
    if (r == NULL) {
        r = malloc(sizeof(struct node));
        r->data = x;
        r->left = r->right = NULL;
    }
    else if (x < r->data)
        r->left = insert(r->left, x);
    else
        r->right = insert(r->right, x);

    return r;
}

void kth(struct node *r, int k, int *count) {
    if (r == NULL || *count >= k) return;

    kth(r->left, k, count);

    if (*count < k) {
        (*count)++;
        if (*count == k)
            printf("%d", r->data);
    }

    kth(r->right, k, count);
}

int main() {
    struct node *root = NULL;
    int a[] = {50, 30, 70, 20, 40, 60, 80};
    int k = 3, count = 0, i;

    for (i = 0; i < 7; i++)
        root = insert(root, a[i]);

    printf("Kth Smallest = ");
    kth(root, k, &count);

    return 0;
}
