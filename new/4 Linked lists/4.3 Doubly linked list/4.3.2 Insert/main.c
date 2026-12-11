//
//  main.c
//  Insert in doubly linked list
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

// insert the value at the given index
void insert(struct Node *p, int index, int value) {

  // define & allocate memory for the new node
  struct Node *t;
  t = (struct Node *)malloc(sizeof(struct Node));

  // assign the value to the new node
  t->value = value;

  // we have two cases
  // 1. inserting at the first
  // 2. inserting at any other position

  // case 1: inserting at the first
  if (index == 0) {

    // make the new node the first is null because it will be the first
    t->previous = NULL;

    // make the new node's next points to the first
    t->next = first;

    // make the old first previous points to the new node
    first->previous = t;

    // make the first pointer points to the new node
    first = t;

  }

  // case 2: inserting at any other position
  else {

    // define the loop variable
    int i = 1;

    // move the p to the node before the index
    while (i < index - 1) {
      p = p->next;
      i++;
    }

    // once you reach the item before the index

    // make the new node previous points to the current
    t->previous = p;

    // and make the next points to the current next
    t->next = p->next;

    // make the next's previous points to the new node
    if (p->next != NULL)
      p->next->previous = t;

    // make the current next points to the new node
    p->next = t;
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  display(first);

  insert(first, 3, 12);

  printf("\n");
  display(first);

  return 0;
}
