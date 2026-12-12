#include "header.h"

Node *InsertFront(Node *head)
{
    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("Malloc failed!!\n");
        return head;
    }

    printf("Enter data : ");
    scanf("%d", &newNode->data);

    newNode->next = head;
    head = newNode;

    return head;
}

Node *InsertBack(Node *head)
{
    Node *temp;

    Node *newNode = malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("malloc failed\n");
        return head;
    }

    printf("Enter the data : \n");
    scanf("%d", &newNode->data);

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = NULL;

        return head;
    }
}

Node *InserAnyWhere(Node *head)
{
    Node *newNode, *temp;
    int pos, i;

    printf("Enter position : ");
    scanf("%d", &pos);

    if (pos < 1 || pos > Count(head) + 1)
    {
        printf("Invalide Position!!\n");
        return head;
    }

    newNode = malloc(sizeof(Node *));

    if (newNode == NULL)
    {
        printf("malloc failed!!\n");
        return head;
    }

    printf("Enter data :");
    scanf("%d", &newNode->data);

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        temp = head;

        for (i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }

    return head;
}

Node *DeleteFront(Node *head)
{
    Node *temp;

    if (head == NULL)
    {
        printf("List is empty!!\n");
        return head;
    }

    temp = head;
    head = head->next;

    printf("removed node is : %d", temp->data);

    free(temp);

    return head;
}

Node *DeleteBack(Node *head)
{
    Node *temp, *prev;

    if (head == NULL)
    {
        printf("List id empty\n");
        return head;
    }

    if (head->next == NULL)
    {
        printf("Deleting the node : %d", head->data);
        free(head);
        return NULL;
    }

    temp = head;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;

    printf("Deleting the node : %d", temp->data);
    free(temp);

    return head;
}

Node *DeleteAnyWhere(Node *head)
{
    Node *temp, *prev;

    int i, pos;

    if (head == NULL)
    {
        printf("List is empty!!\n");
        return head;
    }

    printf("Enter the position : \n");
    scanf("%d", &pos);

    if (pos < 1 || pos > Count(head))
    {
        printf("Invalid position!!\n");
        return head;
    }

    if (pos == 1)
    {
        printf("Deleting the node : %d", head->data);
        free(head);
        return NULL;
    }

    else
    {

        temp = head;

        for (i = 1; i < pos; i++)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = temp->next;
        printf("Deleting the node : %d", temp->data);
        free(temp);

        return head;
    }
}

void print_values(Node *head)
{
    Node *temp;

    if (head == NULL)
    {
        printf("list is empty\n");
        return;
    }

    temp = head;
    printf("Linked List: ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int Count(Node *head)
{
    int Count = 0;
    Node *temp = head;

    while (temp != NULL)
    {
        Count++;
        temp = temp->next;
    }

    return Count;
}