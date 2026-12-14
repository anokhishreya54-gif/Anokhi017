#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

void printK(struct node *r, int k) {
    if (r == NULL) return;

    if (k == 0) {
        printf("%d ", r->data);
        return;
    }

    printK(r->left, k - 1);
    printK(r->right, k - 1);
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

    printf("Nodes at distance 2: ");
    printK(&n1, 2);

    return 0;
}
