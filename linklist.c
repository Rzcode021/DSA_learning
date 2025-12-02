#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *link;
};

int main(){

    struct node *Start = NULL;
    int info;   
    struct node *ptr1;

    struct node *ptr = (struct node *)malloc(sizeof(struct node));

    printf("Enter the data:");
    scanf("%d",&info);

    if (ptr == NULL){
        printf("overflow");
        exit(0);
    }
    else{
        ptr->data=info;
        ptr->link=Start;
        Start = ptr;
    }

    ptr1 = Start;
    while(ptr1 != NULL)
    {
        printf("%d", ptr1->data);
        ptr1 = ptr1->link;
    }
return 0;
}
