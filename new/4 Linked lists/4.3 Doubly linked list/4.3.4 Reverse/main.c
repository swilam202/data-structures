//
//  main.c
//  Reverse doubly linked list
//
//  Created by Swilam on 11/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// define the node
struct Node {
  int value;
  struct Node *next;
  struct Node *previous;
} *first;

// create a doubly linked list
void create(int *A, int size) {

  int i = 0;
  struct Node *temp, *last;
  first = (struct Node *)malloc(sizeof(struct Node));

  first->value = A[i++];
  first->next = NULL;
  first->previous = NULL;
  last = first;

  for (; i < size; i++) {
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->value = A[i];
    temp->next = NULL;
    temp->previous = last;
    last->next = temp;
    last = temp;
  }
}

// display the doubly linked list
void display(struct Node *p) {

  while (p != NULL) {

    printf("%d ", p->value);

    p = p->next;
  }
}

// reverse function
void reverse(struct Node *p) {

  // define a temp node
  struct Node *t;

  // loop while there is still nodes
  while (p != NULL) {

    // swap each elements'previous with next
    t = p->next;
    p->next = p->previous;
    p->previous = t;

    // make the current node is the previous not the next
    // because we swapped them and the next is in the previous
    p = p->previous;

    // after you finish make the first pointer point to the last node
    if (p != NULL && p->next == NULL) {
      first = p;
    }
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  display(first);

  reverse(first);

  printf("\n");
  display(first);

  return 0;
}
