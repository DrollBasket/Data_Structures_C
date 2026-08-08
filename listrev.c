#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *rev = NULL;

struct node *create(struct node *next)
{
    struct node *newnode = (struct node*)malloc(sizeof(struct node));

    if(!newnode)
    {
        printf("Heap overflowed\n");
        return NULL;
    }

    int a;

    printf("Enter a number\n");
    scanf("%d",&a);

    newnode->data = a;
    newnode->next = next;

    return newnode;
}

void insert()
{
    struct node *temp = head;
    struct node *newnode = create(NULL);

    if(head == NULL)
    {
        head = newnode;
        return;
    }

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = newnode;
}

void reverse()
{
    while(head != NULL)
    {
        struct node *temp = head;

        // only one node left
        if(head->next == NULL)
        {
            struct node *newnode = head;
            head = NULL;

            if(rev == NULL)
            {
                rev = newnode;
            }
            else
            {
                struct node *temprev = rev;

                while(temprev->next != NULL)
                {
                    temprev = temprev->next;
                }

                temprev->next = newnode;
            }

            newnode->next = NULL;
            break;
        }

        // move to second last node
        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        struct node *newnode = temp->next;
        temp->next = NULL;
        newnode->next = NULL;

        if(rev == NULL)
        {
            rev = newnode;
        }
        else
        {
            struct node *temprev = rev;

            while(temprev->next != NULL)
            {
                temprev = temprev->next;
            }

            temprev->next = newnode;
        }
    }
}

void display()
{
    printf("Select a list to display\n1:OG\n2:rev\n");

    int a;
    scanf("%d",&a);

    switch(a)
    {
        case 1:
        {
            struct node *temp = head;

            if(temp == NULL)
            {
                printf("List empty\n");
            }
            else
            {
                while(temp != NULL)
                {
                    printf("%d\t",temp->data);
                    temp = temp->next;
                }

                printf("\n");
            }

            break;
        }

        case 2:
        {
            struct node *temp1 = rev;

            if(temp1 == NULL)
            {
                printf("List empty\n");
            }
            else
            {
                while(temp1 != NULL)
                {
                    printf("%d\t",temp1->data);
                    temp1 = temp1->next;
                }

                printf("\n");
            }

            break;
        }

        default:
            printf("Invalid choice\n");
    }
}

int main()
{
    int a;

    while(1)
    {
        printf("\n1.Insert\n2.Reverse\n3.Display\n4.Exit\n");
        scanf("%d",&a);

        switch(a)
        {
            case 1:
                insert();
                break;

            case 2:
                reverse();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }
}