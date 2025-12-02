#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

int main()
{
    struct node *start = NULL;
    struct node *ptr, *ptr1;
    int info;

    ptr = (struct node *)malloc(sizeof(struct node));

    printf("Enter the data: ");
    scanf("%d", &info);

    if (ptr == NULL)
    {
        printf("Overflow\n");
        exit(0);
    }
    else
    {
        ptr->data = info;
        ptr->prev = NULL;
        ptr->next = start;
        start = ptr;
    }

    printf("\nDoubly Linked List Elements: ");
    ptr1 = start;
    while (ptr1 != NULL)
    {
        printf("%d ", ptr1->data);
        ptr1 = ptr1->next;
    }

    return 0;
}
