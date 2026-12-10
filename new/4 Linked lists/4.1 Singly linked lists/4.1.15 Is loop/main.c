//
//  main.c
//  Is loop linked list
//
//  Created by Swilam on 9/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// The idea of the is loop is check if there is any pointer points to previous
// node then this list is infinite otherwise the list is finite

// how we detect the loop ?
// we use two pointer
// first pointer move one step at a time
// second pointer move two step at a time
// if the two pointer meet then the list is infinite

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

// check if linked list has a loop
bool isLoop(struct Node *p) {

  // we will make the p is the slow pointer
  // and q is the fast pointer
  struct Node *q = p;

  //
  do {
    // make the slow one step forward
    p = p->next;

    // make the fast pointer move twice as fast as the slow pointer
    q = q->next;

    // check if you reached the end of the list
    q = q != NULL ? q = q->next : NULL;

    // loop until one pointer reach the end of the list or the two pointer meet
  } while (q != NULL && p != NULL && q != p);

  // if the two pointer meet then the list is infinite
  return p == q ? true : false;
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  // make a loop
  struct Node *n1, *n2;

  n1 = first->next->next;
  n2 = first->next->next->next->next;
  n2->next = n1;

  printf("is loop %d\n", isLoop(first));

  return 0;
}
