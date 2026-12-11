//
//  main.c
//  Create and display doubly linked list
//
//  Created by Swilam on 11/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// The idea of doubly linked list is that each node has next and previous
// pointers

// define the node
struct Node {
  int value;
  struct Node *next;
  struct Node *previous; // pointer to the previous node
} *first;

// create a doubly linked list
void create(int *A, int size) {

  int i = 0;
  struct Node *temp, *last;
  first = (struct Node *)malloc(sizeof(struct Node));

  first->value = A[i++];
  first->next = NULL;

  // initialize the first node's previous pointer to NULL
  first->previous = NULL;
  last = first;

  for (; i < size; i++) {
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->value = A[i];
    temp->next = NULL;

    // each iteration we make the previous pointer points to the last one
    temp->previous = last;

    // and make the next pointer points to the new one
    last->next = temp;

    // update the last pointer to the new one
    last = temp;
  }
}

// display the doubly linked list
void display(struct Node *p) {

  do {

    printf("%d ", p->value);

    p = p->next;
  } while (p != NULL);
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  display(first);

  return 0;
}
