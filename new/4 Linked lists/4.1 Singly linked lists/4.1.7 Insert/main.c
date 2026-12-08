//
//  main.c
//  Insert in linked list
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

// count linked list length function
int count(struct Node *first) {

  int count = 0;

  while (first != NULL) {

    count++;

    first = first->next;
  }

  return count;
}

// insert in linked list
void insert(struct Node *p, int index, int value) {

  // if the index is invalid then do nothing
  if (index < 0 || index > count(first))
    return;

  // else there are 2 ways
  // 1. insert at the beginning
  // 2. insert at the middle or end

  // declare a temp to make it previous to p
  struct Node *temp = NULL;

  // case 1
  // insert at the beginning
  // we just create a new node and make it's next points to the current first
  // and then update the first pointer to the new node
  if (index == 0) {

    // allocate memory for the new node
    temp = (struct Node *)malloc(sizeof(struct Node));

    // assign the new value to the temp node
    temp->value = value;

    // make temp's next point to the current first
    temp->next = first;

    // update the first pointer to the new node
    first = temp;

  }

  // case 2
  // insert at the middle or end
  else {
    // make a counter to loop until we reach the desired index
    int i = 0;
    while (i != index) {

      // loop intill p pointer points to the node before the desired index
      temp = p;
      p = p->next;
      i++;
    }

    // when index is found then create a new node

    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    // make the new node hold the value to be inserted
    newNode->value = value;

    // make the new node point to the current p
    newNode->next = p;

    // make the previous's next points to the new node
    temp->next = newNode;
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);
  display(first);
  printf("\n");
  insert(first, 3, 9);
  display(first);

  //! if you uncomment this code and comment the above
  // it will work it will generate a new linked list with
  // the added value but it has to be added at index 0 in the first time

  //    display(first);
  //     printf("\n");
  //     insert(first, 0, 9);
  //     display(first);
  //     insert(first, 1, 8);
  //     display(first);
  return 0;
}
