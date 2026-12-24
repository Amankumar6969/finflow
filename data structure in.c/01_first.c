#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};

int main() {
    struct node *n = (struct node*)malloc (sizeof(struct node));
    if (n == NULL) {
        printf("memory allocation failed\n");
        return 1;
    }
    n->data = 42;
    n->next = NULL;

    printf("data = %d\n", n->data);
    printf("address of next = %p\n", (void *)n);

    free(n);
    n = NULL;
    return 0;
}