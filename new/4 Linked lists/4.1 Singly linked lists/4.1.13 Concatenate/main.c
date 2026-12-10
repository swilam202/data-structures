//
//  main.c
//  Concatenate 2 linked lists
//
//  Created by Swilam on 9/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// The idea of concatenating is to make the last node of the first list
// point to the first node of the second list
// to make one list

// define the node
// and make 2 pointers for 2 linked list
struct Node {
  int value;
  struct Node *next;
} *first, *second;

// create a linked list from an array
// we made it this time generic not only for first pointer
void create(int *A, int size, struct Node **p) {

  int i = 0;
  struct Node *temp, *last;
  *p = (struct Node *)malloc(sizeof(struct Node));

  (*p)->value = A[i++];
  (*p)->next = NULL;
  last = *p;

  for (; i < size; i++) {
    temp = (struct Node *)malloc(sizeof(struct Node));
    temp->value = A[i];
    temp->next = NULL;
    last->next = temp;
    last = temp;
  }
}

// the display function
void display(struct Node *first) {

  while (first != NULL) {

    printf("%d ", first->value);

    first = first->next;
  }
}

// the function to concatenate 2 linked lists
void concat2LinkedLists(struct Node *p) {
  // while there is still next node
  // go next until the last node
  while (p->next != NULL) {
    p = p->next;
  }

  // after we get last node
  // make it point to the second linked list
  p->next = second;

  // make second = null to make it one list
  second = NULL;
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10, 40};
  int a2[6] = {12, 14, 20, 70, 100, 45};

  create(a, 6, &first);
  create(a2, 6, &second);

  display(first);
  printf("\t");
  display(second);

  concat2LinkedLists(first);

  printf("\n");
  display(first);

  return 0;
}
