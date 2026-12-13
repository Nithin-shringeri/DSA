#include "header.h"

void Enqueue(int queue[], int *front, int *rear)
{
    int val;

    if (*rear == SIZE - 1)
    {
        printf("Queue is full!!\n");
        return;
    }

    printf("Enter the element : ");
    scanf("%d", &val);

    if (*front == -1)
    {
        *front = 0;
    }

    (*rear)++;
    queue[*rear] = val;

    printf("Element inserted successfully\n");
}

void Dequeue(int queue[], int *front, int *rear)
{
    if (*front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Deleted : %d\n", queue[*front]);

    if (*front == *rear)
    {
        *front = *rear = -1;
        return;
    }

    else
    {
        (*front)++;
    }
}

void Peek(int queue[], int front, int rear)
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Top element : %d", queue[front]);

    printf("\n");
}

void Display(int queue[], int front, int rear)
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements are ");

    for (int i = front; i <= rear; i++)
    {
        printf(" %d", queue[i]);
    }

    printf("\n");
}