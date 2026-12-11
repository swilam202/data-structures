//
//  main.c
//  Count linked list length
//
//  Created by Swilam on 7/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// Structure definition
struct Node {
  int value;
  struct Node *next;
} *first;

// create linked list function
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

// count linked list length function
int count(struct Node *first) {

  // initialize count to 0
  int count = 0;

  // while there is still nodes
  while (first != NULL) {

    // increase the count
    count++;

    // make the first points to the next node
    first = first->next;
  }

  // return the count
  return count;
}

// recursive count linked list length function
int recursiveCount(struct Node *first) {

  // while there is still elements
  // make a recursive call to the next node
  // and increase the count
  if (first != NULL) {
    return recursiveCount(first->next) + 1;
  } else {
    return 0;
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);

  printf("Count is %d\n", count(first));

  return 0;
}
