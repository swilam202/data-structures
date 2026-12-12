//
//  main.c
//  Find middle in linked list
//
//  Created by Swilam on 12/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// The idea of this method to find middle of a linked list is to use two
// pointers One pointer moves two steps at a time and the other pointer moves
// one step at a time When the pointer that moves two steps at a time reaches
// the end of the list The pointer that moves one step at a time will be at the
// middle of the list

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

// the function to find the middle of a linked list
struct Node *findMiddle(struct Node *p) {

  // define a temp node which will be the slow one (which will be at the middle)
  struct Node *t;

  // ititially make it points to the first node
  t = p;

  // while p which is the fast pointer next is not null
  while (p->next != NULL) {

    // move p by 2 steps if there is 2 steps
    p = p->next;
    if (p->next != NULL)
      p = p->next;

    // move t by 1 step
    t = t->next;
  }

  // return the middle node
  return t;
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 6, 7, 10};

  create(a, 5);

  printf("middle item is %d\n", findMiddle(first)->value);

  return 0;
}
