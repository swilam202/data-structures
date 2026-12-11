//
//  main.c
//  Insert in circular linked list
//
//  Created by Swilam on 11/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// define the node
struct Node {
  int value;
  struct Node *next;
} *first;

// create a circular linked list
void create(int *A, int size) {

  int i = 0;
  struct Node *temp, *last;
  first = (struct Node *)malloc(sizeof(struct Node));

  first->value = A[i++];
  first->next = NULL;
  last = first;

  for (; i < size; i++) {
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->value = A[i];
    temp->next = NULL;
    last->next = temp;
    last = temp;
  }

  last->next = first;
}

// display the circular linked list
void display(struct Node *p) {

  do {

    printf("%d ", p->value);

    p = p->next;
  } while (p != first);
}

// insert a node in a circular linked list
void insert(struct Node *p, int index, int value) {

  // create a node to hold the new value and allocate memory for it
  struct Node *temp;
  temp = (struct Node *)malloc(sizeof(struct Node));

  // fill the node with the new value
  temp->value = value;

  // we have 2 cases insert at start or anywhere

  // insert at start
  if (index == 0) {

    // first we check if the list is empty
    if (first == NULL) {

      // if so we make the new node's next is null
      temp->next = NULL;

      // and make the first pointer points at the new inserted value
      first = temp;
    }

    // if the list is not empty
    else {

      // we should go through the list until we reach the last node
      // because we want it to point at the first node after insertion
      while (p->next != first) {

        p = p->next;
      }

      // after you reach the last node

      // make the new node's next points to the first
      temp->next = first;

      // make the first pointer points to the new inserted value
      first = temp;

      // finally make the last node's next points to the first
      p->next = first;
    }

  }

  // insert in anywhere else
  else {

    // init a variable unill you reach the desired index
    int i = 1;

    // go until you reach the node before the desired index
    while (i < index - 1) {
      i++;
      p = p->next;
    }

    // when you reach it insert it
    temp->next = p->next;
    p->next = temp;
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  display(first);

  insert(first, 2, 22);
  printf("\n");
  display(first);

  // comment the code above and un-comment below to test insert at 0 length
  // linked list
  //   insert(first, 2, 22);
  //   printf("\n");
  //   display(first);

  return 0;
}
