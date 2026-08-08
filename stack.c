#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int arr[MAX];
int top = -1;

void push()
{
    if(top == MAX-1)
    {
        printf("Overflow\n");
    }
    else
    {
        printf("Enter Number To Be Pushed\n");
        top = top+1;
        int a;
        scanf("%d",&a);
        arr[top] = a;
    }
}

void pop()
{
    if(top == -1)
    {
        printf("Underflow\n");
    }
    else
    {
        printf("%d\n",arr[top]);
        top -= 1;
    }
}

void main()
{
    int a;
    while (1)
    {
        printf("Enter your choice\n");
        scanf("%d",&a);
        switch (a)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            exit(0);
            break;
        
        default:
            printf("Invalid choice\n");
            break;
        }
    }
}