#include "header.h"

void Enqueue(int queue[], int *front, int *rear)
{
    int val;

    if ((*rear + 1) % SIZE == *front)
    {
        printf("Queue is full!!\n");
        return;
    }

    printf("Enter the data element : ");
    scanf("%d", &val);

    if (*front == -1)
    {
        *front = 0;
        *rear = 0;
    }
    else
    {
        *rear = (*rear + 1) % SIZE;
    }

    queue[*rear] = val;
}

void Dequeue(int queue[], int *front, int *rear)
{
    if (*front == -1)
    {
        printf("Queue is empty!!\n");
        return;
    }

    printf("Deleted the data element : %d\n", queue[*front]);

    if (*front == *rear)
    {
        *front = -1;
        *rear = -1;
    }
    else
    {
        *front = (*front + 1) % SIZE;
    }
}

void Peek(int queue[], int front, int rear)
{
    if (front == -1)
    {
        printf("Queue is empty!!\n");
        return;
    }

    printf("Top data element : %d\n", queue[front]);
}

void Display(int queue[], int front, int rear)
{
    if (front == -1)
    {
        printf("Queue is empty!!\n");
        return;
    }

    printf("Data elements are : \n");

    for (int i = front; i <= rear; i++)
    {
        printf("%d\n", queue[i]);
    }

    printf("\n");
}