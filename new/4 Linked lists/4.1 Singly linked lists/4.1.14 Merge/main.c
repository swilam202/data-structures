//
//  main.c
//  Merging 2 linked lists
//
//  Created by Swilam on 9/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// merging 2 sorted linked lists into a new sorted linked list
// the approach is to create a new linked list and add nodes from

// define the node
// and make 2 pointers for 2 linked list
struct Node {
  int value;
  struct Node *next;
} *first, *second;

// create a linked list from an array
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

// the merge function
// merge 2 sorted linked lists
// into a new sorted linked list
void merge(struct Node *f, struct Node *s) {

  // pointer to the new linked list
  // make first node
  struct Node *third = NULL;

  // creating the first node
  // by comparing the first nodes of the two linked lists

  // if first list's first node is smaller
  // make it the first node of the new linked list
  // and move the first pointer to the next node
  // and make the third pointer which is the new list pointer points to the
  // first node

  if (f->value < s->value) {
    third = f;
    f = f->next;

    // setting the last node of the first list to NULL
    // because it will be the last node of the new list
    third->next = NULL;

  }

  // else if the second list's first node is smaller
  // make it the first node of the new linked list
  // and move the second pointer to the next node
  // and make the third pointer which is the new list pointer points to the
  // second node
  else {
    third = s;
    s = s->next;
    third->next = NULL;
  }

  // make the the first pointer points to the beginning of the new linked list
  first = third;

  // make the second global pointer is null because we don't need it anymore
  second = NULL;

  // while both lists are not empty
  // compare the values of the current nodes
  // and add the smaller value to the new list

  while (f != NULL && s != NULL) {

    // if first list's current node is smaller
    if (f->value < s->value) {

      // make the new list pointer's next points to the first pointer value
      third->next = f;

      // make the third pointer points to last current node
      third = f;
      f = f->next;
    }

    // else if the second list's current node is smaller
    else {
      third->next = s;

      third = s;
      s = s->next;
    }
  }
  // after the while loop
  // one of the lists will be empty
  // so we need to add the rest of the other list to the new list
  // note because both are sorted
  // we only need to makae the new list's next pointer points to the last
  // current node of the other list
  if (f != NULL) {
    third->next = f;
  } else {
    third->next = s;
  }
}

int main(int argc, const char *argv[]) {
  int a[6] = {2, 5, 6, 7, 10, 40};
  int a2[6] = {12, 14, 20, 70, 100, 450};

  create(a, 6, &first);
  create(a2, 6, &second);

  display(first);
  printf("\t");
  display(second);

  merge(first, second);

  printf("\n");
  display(first);

  return 0;
}
