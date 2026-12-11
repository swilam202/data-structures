//
//  main.c
//  Display circular linked list
//
//  Created by Swilam on 11/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// The idea of circular linked list
// The last node points to the first node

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

  // the only difference in create from the singly linked list is here
  // at the end we make the last's next points to the first node
  last->next = first;
}

// display the circular linked list
void display(struct Node *p) {

  // we use do while instead of while only
  // because do while executes the code at least once
  // and this is useful because the condition on stop is depending on reaching
  // the first node and we need to print the first node at least once
  do {

    printf("%d ", p->value);

    p = p->next;
  } while (p != first);
}

// display the circular linked list recursively
void recursiveDisplay(struct Node *p) {
  // we use static variable to check if we have printed the first node before
  // we use static because it will not be reset when the function is called
  // recursively
  static int flag = 0;

  // if you are not on the first or you didn't print the first node yet
  // make flag as one
  // print the value
  // and call the function on the next
  if (p != first || flag == 0) {
    flag = 1;
    printf("%d ", p->value);
    recursiveDisplay(p->next);
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  recursiveDisplay(first);

  return 0;
}
