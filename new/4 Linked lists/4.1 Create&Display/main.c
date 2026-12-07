//
//  main.c
//  Create & display linked list
//
//  Created by Swilam on 7/12/2026.
//

#include <stdio.h>
#include <stdlib.h>

// In arrays we store data in contiguous memory locations eg[1][2][3][4][5]
// and you have to tell the size of the array before using it at fixed size that
// can't be changed in the future. you get some benefits of that and some odds.
// the benefit is that you can access any element directly so the only benefit
// is easy access to read data, but the odds is alot addition to the fixed size
// if you want to add any element you have to create new array if the array is
// full and copy all the elements to the new array that means you need extra
// memory if you want to insert same thing a new array required if array is full
// and if not you have to shift all the elements after the insertion point

// these odds are solved in linked lists
// the idea of linked list is that you create a struct in C or class in C++
// each one of them is called Node
// each node has atleast 2 things
// 1. the data
// 2. a pointer to the next node

// with this feature you can make your list size dynamic
// because each element can be anywhere in the memory you don't have to put them
// one after another the odds that solves it are like that if you want to insert
// new value you just create the new node and make the previous node pointer
// points at it to it ant the current node points to the next node

// but the linked lists have some odds also
// 1. to access any element you have to start from the first node and go through
// all the nodes because it's not contiguous
// 2. it takes extra space because each node has a pointer to the next node

// the node
struct Node {
  int value;         // the value
  struct Node *next; // the pointer to the next node
} *first;            // creating a global empty pointer to the first node

// at the create we take the values we want to make linked list from and the
// size
void create(int *A, int size) {

  int i = 0;

  // making temp and last nodes
  struct Node *temp, *last;

  // we allocate a size for the first
  first = (struct Node *)malloc(sizeof(struct Node));

  // assign the value of the first
  first->value = A[i++];

  // and make the next pointer to null
  // because they may be no values left
  first->next = NULL;

  // we make the last one points at the first
  // because the first is the last for now
  // because we only added 1 node
  last = first;

  // iterate over the rest of the array
  for (; i < size; i++) {
    // allocate a new struct
    temp = (struct Node *)malloc(sizeof(struct Node));

    // assign the value
    temp->value = A[i];

    // make the next is null because the list maybe is finished
    // until a new value is there
    temp->next = NULL;

    // make the last next points to the temp
    // at item number 2
    // we made the last points at the first
    // so we make the first next pointer points at the second element
    last->next = temp;

    // now we make the last is the current temp and repeat
    // until the end of the array
    last = temp;
  }
}

// the display takes the first node which is the starting point
void display(struct Node *first) {

  // while there is remaining elements
  while (first->next != NULL) {

    // print the value
    printf("%d ", first->value);

    // and make the pointer first points at the next element
    // to print it
    first = first->next;
  }
}

int main(int argc, const char *argv[]) {
  int a[5] = {2, 5, 7, 1, 4};

  create(a, 5);
  display(first);

  return 0;
}
