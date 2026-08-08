
#include <stdio.h>
#include <stdlib.h>

struct node 
{
    int data;
    struct node *right;
    struct node *left;
};

struct node *head = NULL;
struct node *temp;

void insertion()
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    int a;
    printf("Enter a value\n");
    scanf("%d",&a);
    newnode->data = a;
    newnode->left = NULL;
    newnode->right = NULL;
    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;
        while (1)
        {
            if(temp->data < a && temp->right != NULL)
            {
                temp = temp->right;
            }
            else if(temp->data > a && temp->left != NULL)
            {
                temp = temp->left; 
            }
            else if(temp->data < a && temp->right == NULL)
            {
                temp->right = newnode;
                break;
            }
            else if(temp->data > a && temp->left == NULL)
            {
                temp->left = newnode;
                break;
            }
        }
    }
}

void display(struct node *head)
{
    if(head != NULL)
    {
        display(head->left);
        printf("%d\t",head->data);
        display(head->right);
    }
}


void main()
{
    int a;
    while (1)
    {
        printf("Enter a choice\n");
        scanf("%d",&a);
        switch (a)
        {
        case 1:
            insertion();
            break;
        case 2:
            display(head);
            printf("\n");
            break;
        case 3:
            exit(0);
            break;
        default:
            break;
        }
    }
}