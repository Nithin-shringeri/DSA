#include "header.h"

int main()
{
    int queue[SIZE];
    int front = -1, rear = -1;
    int choice;


    while(1)
    {
        printf("=========MENU=========\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1 :
                Enqueue(queue, &front, &rear);
                break;
        case 2 :
                Dequeue(queue, &front, &rear);
                break;
        case 3 :
                Peek(queue,front,rear);
                break;
        case 4 :
                Display(queue, front, rear);
                break;
        case 5 :
                exit(0);
        default:
                printf("Invalid choice\n");
        }
        
    }

    return 0;
}