#ifndef HEADER_H
#define HEADER_H

#define SIZE 5

#include <stdio.h>
#include <stdlib.h>

void Enqueue(int queue[], int *front, int *rear);
void Dequeue(int queue[], int *front, int *rear);
void Display(int queue[], int front, int rear);
void Peek(int queue[], int front, int rear);


#endif