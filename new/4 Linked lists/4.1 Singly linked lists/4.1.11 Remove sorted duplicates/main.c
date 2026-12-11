//
//  main.c
//  Search in linked list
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

// function to display linked list
void display(struct Node *first) {

  while (first != NULL) {

    printf("%d ", first->value);

    first = first->next;
  }
}

// function to remove sorted duplicate
void removeSortedDuplicate(struct Node *p) {

  // temp node to be p's previous node
  struct Node *temp;

  // initialize to make temp is the first node
  // and p is the second node
  temp = p;
  p = p->next;

  // while you didn't reach the end of the list
  while (p != NULL) {

    // if the current node value is equal to the previous node value
    // then remove the current node
    if (temp->value == p->value) {

      // make the previous node's next point to the current node's next
      // then free the current node
      // then update p to the current node's next
      temp->next = p->next;
      free(p);
      p = temp->next;
    }

    // else if there is no duplicates
    // then update temp and p to the next node
    else {
      temp = p;
      p = p->next;
    }
  }
}

int main(int argc, const char *argv[]) {
  int a[11] = {2, 2, 2, 5, 6, 7, 10, 10, 10, 10, 40};

  create(a, 11);

  display(first);
  removeSortedDuplicate(first);
  printf("\n");
  display(first);

  return 0;
}
