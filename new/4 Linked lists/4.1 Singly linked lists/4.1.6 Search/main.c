//
//  main.c
//  Search in linked list
//
//  Created by Swilam on 8/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// You know what search is.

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

// display the linked list
void display(struct Node *first) {

  while (first != NULL) {

    printf("%d ", first->value);

    first = first->next;
  }
}

// we go through the list and check if the value is found
// if found return the index
// if not found return -1
int search(struct Node *p, int key) {
  int index = 1;

  while (p != NULL) {
    if (p->value == key) {
      return index;
    }
    index++;

    p = p->next;
  }
  return -1;
}

// recursive search
// base case: if you reach the end of the list with no node return -1
// recursive step: if the value is found, return the index
// else, recursively search in the rest of the list
int recursiveSearch(struct Node *p, int key, int index) {
  if (p == NULL)
    return -1;

  if (key == p->value) {
    return index;
  } else {
    return recursiveSearch(p->next, key, ++index);
  }
}

// this is called move to head optimization
// if the value is found move it to the start of the list
struct Node *improvedSearch(struct Node *p, int key) {

  // the temp node points to the node before p
  struct Node *temp = NULL;

  // loop until you find the key or you reach the end of the list
  while (p != NULL) {

    // if key is found
    if (p->value == key) {

      // make the previous node's next which is temp points to the next of the
      // current node
      temp->next = p->next;

      // make the next of the current points to the first item to make it at the
      // start
      p->next = first;

      // make the first point to the current item to update the first pointer
      first = p;

      return p;
    }
    // else keep looping
    // and make temp points to p before p moves to the next node
    temp = p;
    p = p->next;
  }
  return NULL;
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);

  struct Node *value = improvedSearch(first, 7);
  printf("Item %d is found\n", value->value);
  display(first);

  //    int index = recursiveSearch(first, 1,1);
  //    if(index <= -1){
  //        printf("Item is not found\n");
  //
  //
  //    }
  //    else{
  //        printf("Item is found at: %d\n",index);
  //    }

  return 0;
}
