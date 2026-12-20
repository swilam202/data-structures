//
//  main.c
//  Basic operations on stack using linked list
//
//  Created by Swilam on 20/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// define the node
struct Node {
  int value;
  struct Node *next;
} *first; // global pointer

// create linked list from array
void create(int *arr, int count) {
  struct Node *t, *prev;
  int i = 0;

  t = (struct Node *)malloc(sizeof(struct Node));

  t->value = arr[i++];
  t->next = NULL;

  first = prev = t;

  for (; i < count; i++) {
    t = (struct Node *)malloc(sizeof(struct Node));
    t->value = arr[i];
    prev->next = t;
    t->next = NULL;
    prev = t;
  }
}

// add a value to the stack
// now here to make the push and other operations O(1)
// is we pop and push from the first item so it doesn't take much time
void push(int value) {

  // make a node from the new passed value
  struct Node *t;
  t = (struct Node *)malloc(sizeof(struct Node));
  t->value = value;

  // now we make the next of the new node points to the first
  // which is the the old first node
  t->next = first;

  // and we make the first pointer points to the new node
  first = t;
}

// remove the first node and return it's value
int pop() {

  // check if stack is empty
  if (first == NULL) {
    return -1;
  } else {

    struct Node *t;
    int x;

    x = first->value;

    // else then make a temp node to point to the item to be deleted
    // which is the first node
    t = first;

    // make the first pointer points to the second node
    first = first->next;

    // and delete the old first node
    free(t);
    t = NULL;
    return x;
  }
}

// check if the first is null meaning there is no items in the stack
bool isEmpty(struct Node *p) { return p == NULL; }

// is full depends on another mechanism
// because linked lists are dynamic in term of size
// we depend on this method weather there is free space left or not in the
// memory

bool isFull(struct Node *p) {

  // try to allocate new node
  struct Node *t;
  t = (struct Node *)malloc(sizeof(struct Node));

  // if it's not created means it's full
  if (t == NULL) {
    return true;
  }

  // else then there is free space
  // and free the allocated node to avoid memory leaks
  else {

    free(t);
    return false;
  }
}

// return the first node value
int stackTop(struct Node *p) {

  // check if the linked list is empty or not
  if (p == NULL) {
    return -1;
  }

  // else then return the first node value
  else {
    return p->value;
  }
}

// find the value of the node at a specific index
int peek(struct Node *p, int index) {
  int count = 0;

  // move through the linked list until we reach the desired index
  // or there is no elements left
  while (p != NULL && count < index) {
    p = p->next;
    count++;
  }

  // if p is null means that there is no item found
  if (p == NULL) {
    return -1;
  }

  // else return the value
  else {
    return p->value;
  }
}

int main(int argc, const char *argv[]) {}
