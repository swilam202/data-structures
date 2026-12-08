//
//  main.c
//  Insert in sorted linked list
//
//  Created by Swilam on 8/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// define the node
struct Node {
  int value;
  struct Node *next;
} *first;

// create linked list from an array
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
}
void display(struct Node *first) {

  while (first != NULL) {

    printf("%d ", first->value);

    first = first->next;
  }
}

// insert in sorted linked list
void insert(struct Node *p, int value) {

  // there are 2 ways
  // 1. insert at the beginning
  // 2. insert at the middle or end

  // declare a temp to make it previous to p
  struct Node *temp = NULL;

  // case 1
  // insert at the beginning
  // we just create a new node and make it's next points to the current first
  // and then update the first pointer to the new node
  if (first->value >= value) {

    // allocate memory for the new node
    temp = (struct Node *)malloc(sizeof(struct Node));

    // assign the new value to the temp node
    temp->value = value;

    // make temp's next point to the current first
    temp->next = first;

    // update the first pointer to the new node
    first = temp;

  }

  // case 2
  // insert at the middle or end
  else {

    // loop until you didn't reach the end of the linked list
    // and the value is not smaller than the current node's value
    while (p != NULL && p->value < value) {

      // loop intill p pointer points to the node before the desired index
      temp = p;
      p = p->next;
    }

    // when value is found then create a new node

    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    // make the new node hold the value to be inserted
    newNode->value = value;

    // make the new node point to the current p
    newNode->next = p;

    // make the previous's next points to the new node
    temp->next = newNode;
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 10, 40};

  create(a, 5);
  display(first);
  printf("\n");
  insert(first, 3);
  display(first);

  return 0;
}
