//
//  main.c
//  Max of linked lists
//
//  Created by Swilam on 7/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// struct definition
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

// max linked list function
int max(struct Node *first) {

  // set max to the lowest min value
  int max = INT32_MIN;

  // iterate over the linked list
  while (first != NULL) {
    // if any value is greater than max, update max
    if (max < first->value) {
      max = first->value;
    }
    // move to the next node
    first = first->next;
  }
  // return the max value
  return max;
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);

  printf("Max is %d\n", max(first));

  return 0;
}
