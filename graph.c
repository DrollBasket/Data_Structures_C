#include <stdio.h>
#include <stdlib.h>
#define MAX 7
int arr[MAX];
int front=-1,rear = -1;

void enqueue(int a)
{
    if(rear == MAX-1)
    {
        printf("Overflow\n");
    }
    else
    {
        if(rear == -1)
        {
            front = 0;
            rear = 0;
        }
        else 
        {
            rear++;
        }
        arr[rear] = a;
    }
}
int dequeue()

{
    if(front == -1)
    {
        printf("Underflow\n");
        return -1;
    }
    else
    {
        int x = arr[front];
        if(front == rear) 
        {
            front = -1;
            rear = -1;
        }  
        else
        {
            front++;
        }
        return x;
    }

}



void main()
{
    int u;
    int i = 0;
    int visited[7]={0,0,0,0,0,0,0};
    int a[7][7] = {{0,1,1,1,0,0,0},
                   {1,0,0,1,0,0,0},
                   {1,0,0,1,1,0,0},
                   {1,1,1,0,1,0,0},
                   {0,0,1,1,0,1,1},
                   {0,0,0,0,1,0,0},
                   {0,0,0,0,1,0,0}};
    printf("%d",i);
    visited[i] = 1;
    enqueue(i); // enqueue i for exploration
    while (front == -1)
    {
        int node = dequeue();
        for (int j = 0; j < 7; j++)
        {
            if(a[node][j] == 1 && visited[j] == 0)
            {
                printf("%d",j);   
                visited[j] = 1;
                enqueue(j);         
            }
        }
        
    }
    

}