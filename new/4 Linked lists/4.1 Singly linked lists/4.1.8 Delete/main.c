//
//  main.c
//  Delete item in linked list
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

// display the linked list
void display(struct Node *first) {

  while (first != NULL) {

    printf("%d ", first->value);

    first = first->next;
  }
}

void deleteItem(struct Node *p, int value) {

  // define a temp node to be previous of p
  struct Node *temp = NULL;

  // check if the first node is the one to be deleted
  if (first->value == value) {
    // make the pointer first points to the next node
    first = p->next;

    // free the first node
    free(p);

  }

  else {
    // loop until you find the value
    // while you didn't reach the end of the list
    // and you didn't reach the value yet
    while (p != NULL && p->value != value) {
      // each time make temp gets the previous node
      // p gets the next node
      temp = p;
      p = p->next;
    }

    // if you didn't reaceh the end of the list
    // and you didn't reaceh the value yet
    if (temp != NULL && p != NULL) {

      // make previous's next points to the current's next
      temp->next = p->next;

      // free current node
      free(p);
    }
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);
  display(first);
  printf("\n");
  deleteItem(first, 2);
  display(first);

  return 0;
}
