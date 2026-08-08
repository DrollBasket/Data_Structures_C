#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert(int value)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));

    newnode->data = value;
    newnode->next = NULL;

    // Empty list
    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        struct node *temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }
}

void deleteNode()
{
    if (head == NULL)
    {
        printf("Underflow\n");
    }
    else
    {
        struct node *temp = head;

        printf("Deleted: %d\n", head->data);

        head = head->next;

        free(temp);
    }
}

void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int n, x;

    while (1)
    {
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        scanf("%d", &n);

        switch (n)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            insert(x);
            break;

        case 2:
            deleteNode();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid input\n");
        }
    }

    return 0;
}