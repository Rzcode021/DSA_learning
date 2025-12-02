#include <stdio.h>
#include <stdlib.h>

int stack[100];
int Top = -1;
int N = 100;

void display()
{
    if (Top == -1)
    {
        printf("Stack is empty!\n");
        return;
    }
    printf("Stack elements:\n");
    for (int i = Top; i >= 0; i--)
    {
        printf("%d\n", stack[i]);
    }
}

int main()
{
    int choice, data, temp;
    while (1)
    {

        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            if (Top == N - 1)
            {
                printf("Stack Overflow\n");
                exit(1);
            }
            else
            {
                printf("Enter data to push: ");
                scanf("%d", &data);
                Top = Top + 1;
                stack[Top] = data;
                printf("%d pushed to stack\n", data);
            }

            break;

        case 2:
            if (Top == -1)
            {
                printf("Stack Underflow\n");
                exit(1);
            }
            else
            {
                temp = stack[Top];
                Top = Top - 1;
                printf("%d popped from stack\n", temp);
                
            }
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid choice!\n");
        }
    }
    return 0;
}
