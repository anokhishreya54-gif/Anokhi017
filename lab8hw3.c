#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

int minDepth(struct node *r) {
    if (r == NULL) return 0;
    if (r->left == NULL) return 1 + minDepth(r->right);
    if (r->right == NULL) return 1 + minDepth(r->left);

    int a = minDepth(r->left);
    int b = minDepth(r->right);
    return 1 + (a < b ? a : b);
}

int maxDepth(struct node *r) {
    if (r == NULL) return 0;

    int a = maxDepth(r->left);
    int b = maxDepth(r->right);
    return 1 + (a > b ? a : b);
}

int main() {
    struct node n1 = {1, NULL, NULL};
    struct node n2 = {2, NULL, NULL};
    struct node n3 = {3, NULL, NULL};
    struct node n4 = {4, NULL, NULL};
    struct node n5 = {5, NULL, NULL};

    n1.left = &n2;
    n1.right = &n3;
    n2.left = &n4;
    n2.right = &n5;

    printf("Min Depth = %d\n", minDepth(&n1));
    printf("Max Depth = %d", maxDepth(&n1));

    return 0;
}
