//
//  main.c
//  Reverse linked list
//
//  Created by Swilam on 9/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// The idea of Reversing is to make the next of a node point to the previous
// node we don't reverse the values because it's a costy solution

// define the node
struct Node {
  int value;
  struct Node *next;
} *first;

// create a linked list from an array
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

// display linked list
void display(struct Node *first) {

  while (first != NULL) {

    printf("%d ", first->value);

    first = first->next;
  }
}

// the reverse function
void reverse(struct Node *p) {

  // q is the previous node
  // r is the second previous node
  struct Node *q = NULL, *r = NULL;

  // the p is the current node
  // the only use of p is to traverse the list until the last item
  while (p != NULL) {

    // make the second previous node go one step forward
    r = q;

    // make the previous node go one step forward
    q = p;

    // make the current node point to the next node
    p = p->next;

    // make the previous node point to the second previous node
    // and this is the reverse
    q->next = r;
  }

  // after the loop make the first pointer points to the new head
  // which is the last node of the original list
  first = q;
}

// the reverse using recursion
void recursiveReverse(struct Node *q, struct Node *p) {

  // while you didn't finish the last node
  if (p != NULL) {

    // make recursive call
    recursiveReverse(p, p->next);

    // after you get back from the recursion
    // make the current node's next points to the previous node
    p->next = q;
  } else {

    // after you finish which is the last node of the original list
    // make the first pointer points to the new head
    first = q;
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10, 40};

  create(a, 6);

  display(first);
  recursiveReverse(NULL, first);
  printf("\n");
  display(first);

  return 0;
}
