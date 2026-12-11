//
//  main.c
//  Insert in circular linked list
//
//  Created by Swilam on 11/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// define the node
struct Node {
  int value;
  struct Node *next;
} *first;

// create a circular linked list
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

  last->next = first;
}

// display the circular linked list
void display(struct Node *p) {

  do {

    printf("%d ", p->value);

    p = p->next;
  } while (p != first);
}

// delete a node in a circular linked list
void deleteNode(struct Node *p, int index) {

  // we have 2 cases
  // 1. delete the first node
  // 2. delete a node in the middle or last

  // case 1
  if (index == 0) {

    // we go through the nodes till we reach the last element
    while (p->next != first) {
      p = p->next;
    }

    // if after looping p is the first means this is linked list with 1 element
    // then we delete it and make the first pointer points to noting (NULL)
    if (p == first) {
      free(first);
      first = NULL;
    }

    // else
    else {

      // make the last element's next pointer point to the second element
      // delete the first element
      // make the second element the first
      p->next = first->next;
      free(first);
      first = p->next;
    }

  }

  // case 2
  else {

    // define q as the previous node
    struct Node *q = NULL;

    // initialize the loop counter
    int i = 1;

    // move to the node before the one we want to delete
    while (i != index) {

      // every time i increases p moves to the next node
      //  and q moves to p (which is the previous node for the next iteration)
      q = p;
      p = p->next;
      i++;
    }

    // make the previous node's next pointer point to the node after the one we
    // want to delete delete the node we want to delete
    q->next = p->next;
    free(p);
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10};

  create(a, 5);

  display(first);
  deleteNode(first, 2);

  printf("\n");
  display(first);

  return 0;
}
