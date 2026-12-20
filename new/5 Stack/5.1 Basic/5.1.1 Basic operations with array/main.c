//
//  main.c
//  Basic operations on stack using arrays
//
//  Created by Swilam on 20/12/2026.
//

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// The idea of stack is based on the last in first out LIFO
// This means that the last item that was added to the stack is the first item
// that will be removed from the stack

// this is benefitable if you want to add or delete items quickly
// as any operation on the stack takes O(1) time

// define the stack
struct Stack {
  int count; // the length of the array
  int top;   // the last current item in the array
  int *s;    // the array
};

// initially the top is set to -1 meaning there is no items yet
// so if the current top is -1 meaning there is no elements
bool isEmpty(struct Stack st) { 
  return st.top == -1;
 }

// if the current top is equal to the size of the array minus 1 meaning there is
// no space left
bool isFull(struct Stack st) { 
  return st.top == (st.count - 1);
 }

// push is for adding new element in the stack
void push(struct Stack *st, int val) {

  // first check if the stack is full
  if (st->top == st->count - 1) {
    printf("The stack if full\n");

  }
  // else just then add the element to the stack
  // and make the top points to the new element
  else {

    st->s[++st->top] = val;
  }
}

// pop is for deleting the last added element
void pop(struct Stack *st) {

  // check if the array is empty or not
  if (st->top == -1) {
    printf("The stack if empty\n");

  }

  // else then
  else {

    // store the deleted value to display it (optional)
    int val = st->s[st->top];

    // remove the last element (set the value to 0)
    st->s[st->top] = 0;

    // decremet top to point to the previous element
    st->top--;
    printf("Item %d was removed\n", val);
  }
}

// get the last item at the stack
int stackTop(struct Stack st) {

  // check if the array is empty or not
  if (st.top == -1) {
    return -1;
  } else {

    // else just return the last element
    return st.s[st.top];
  }
}

// read specific element from the stack
// note that the index should start counting from the top element
// so we need a formula to specify the actual element index in the array
// the formula is : element = top - index + 1
void peek(struct Stack st, int index) {

  // check if index is valid
  if (index < 0) {
    printf("Index is invalid\n");
  } else {

    // else calculate the actual array index using the formula
    int stackIndex = st.top - index + 1;
    printf("Item %d was found in the index %d\n", st.s[stackIndex], index);
  }
}

// printing the array
void print(struct Stack st) {
  for (int i = 0; i < st.top; i++) {
    printf("%d\t", st.s[i]);
  }
  printf("\n");
}

int main(int argc, const char *argv[]) {

  struct Stack st;

  printf("Enter the stack size");
  scanf("%d", &st.count);
  st.s = (int *)malloc(st.count * sizeof(int));
  st.top = -1;

  print(st);
  printf("is empty %d\n", isEmpty(st));
  push(&st, 5);
  printf("is full %d\n", isFull(st));
  push(&st, 3);
  push(&st, 2);
  peek(st, 3);

  push(&st, 10);
  printf("top is %d\n", stackTop(st));

  push(&st, 50);
  printf("is full %d\n", isFull(st));
  pop(&st);

  print(st);
}
