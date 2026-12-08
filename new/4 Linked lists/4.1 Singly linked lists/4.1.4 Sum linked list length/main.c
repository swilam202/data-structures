//
//  main.c
//  Sum linked list length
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

// count the sum of nodes values
int sum(struct Node *first) {

  // initialive the sum variable
  int sum = 0;

  // while there is still nodes
  // add the value to the sum
  while (first != NULL) {
    sum += first->value;

    first = first->next;
  }

  // return the sum
  return sum;
}

// recursive function to count the sum of nodes values
int recursiveSum(struct Node *first) {

  // if there is still nodes
  // make a recursive call to the next node
  // and add the value to the sum
  if (first != NULL) {
    return recursiveSum(first->next) + first->value;
  } else {
    return 0;
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);

  printf("Sum is %d\n", recursiveSum(first));

  return 0;
}
