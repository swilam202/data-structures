//
//  main.c
//  Reverse display linked list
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

// display linked list function
// using recursion
void display(struct Node *first) {

  // stops when first is NULL
  if (first != NULL) {
    // call the function before the print
    // the recursion will go until the last element

    display(first->next);

    // and goes back with the print so it will print recursive
    printf("%d ", first->value);
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);
  display(first);

  return 0;
}
