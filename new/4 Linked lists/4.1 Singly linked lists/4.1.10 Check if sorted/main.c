

//
//  main.c
//  Check if list is sorted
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

// function to create linked list from an array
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

// function to check if the list is sorted
bool isSorted(struct Node *p) {

  // temp node to be p's previous node
  struct Node *temp;

  // initialize to make temp is the first node
  // and p is the second node
  temp = p;
  p = p->next;

  while (p != NULL) {

    // check if the current node's value is less than the previous node's value
    // return false and break out of the loop
    if (p->value < temp->value) {
      return false;
    }
    // else then go to the next nodes
    temp = p;
    p = p->next;
  }

  // if the loop finishes then the list is sorted
  return true;
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 10, 40};

  create(a, 5);

  printf("is sorted %d\n", isSorted(first));

  return 0;
}
