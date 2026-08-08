#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int arr[MAX];
int f = -1,r = -1;

void enqueue()
{
    if(r==MAX-1)
    {
        printf("Overflow\n");
    }
    else
    {
        int a;
        scanf("%d",&a);
        if(r == -1)
        {
            r = 0;
            f = 0;
            arr[r] = a;
        }
        else
        {
            r=r+1;
            arr[r] = a;
        }   
    }
}

void dequeue()
{
    if(f == -1)
    {
        printf("Underflow\n");
    }
    else
    {
        printf("%d\n",arr[f]);
        if(f == r)
        {
            f = -1;
            r = -1;
        }
        else{
            f = f+1;
        }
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
            enqueue();
            break;
        case 2:
            dequeue();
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