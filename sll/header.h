#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;

Node *InsertFront(Node *head);
Node* InsertBack(Node* head);
Node* InserAnyWhere(Node* head);
Node* DeleteFront(Node* head);
Node* DeleteBack(Node* head);
Node* DeleteAnyWhere(Node* head);
void print_values(Node* head);
int Count(Node* head);

#endif