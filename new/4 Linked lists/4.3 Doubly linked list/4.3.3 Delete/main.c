//
//  main.c
//  Delete in doubly linked list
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

  do {

    printf("%d ", p->value);

    p = p->next;
  } while (p != NULL);
}

// count nodes
int count(struct Node *p) {
  int count = 0;

  while (p != NULL) {
    count++;
    p = p->next;
  }
  return count;
}

// delete node from doubly linked list
void deleteNode(struct Node *p, int index) {

  // check if index is valid
  if (index < 1 || index > count(p))
    return;

  // we have 2 cases
  // case 1: delete first
  // case 2: delete anywhere else

  // case 1:
  if (index == 1) {

    // make the first pointer points to the next node
    first = first->next;

    // make the previous of that node to null because it will be the first
    first->previous = NULL;

    // delete the un-wanted node
    free(p);

  }

  // case 2:
  else {

    // define a counter
    int i = 1;

    // reach the node you want to delete
    while (i < index) {
      i++;
      p = p->next;
    }

    // then make the previous node's next points to the next of the deleted node
    p->previous->next = p->next;

    // make the next node's previous points to the previous node
    // only if there is next node not on the last node
    if (p->next)
      p->next->previous = p->previous;

    // delete the un-wanted node
    free(p);
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  display(first);

  deleteNode(first, 15);

  printf("\n");
  display(first);

  return 0;
}
