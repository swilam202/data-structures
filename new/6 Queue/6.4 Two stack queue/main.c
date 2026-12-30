//
//  main.c
//  2 Stack Queue operations
//
//  Created by Swilam on 30/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// define stack
struct Stack {
  int size;
  int top;
  int *Q;
} *eStack, *dStack; // define also eStack for enqueue and dStack for dequeue

// initializer for the stack so it can't be NULL
void create(struct Stack **s, int size) {
  *s = (struct Stack *)malloc(sizeof(struct Stack));
  (*s)->size = size;
  (*s)->top = -1;
  (*s)->Q = (int *)malloc(sizeof(int) * size);
}

// checking if the stack is full
bool isFull(struct Stack s) { return s.top == s.size - 1; }

// checking if the stack is empty
bool isEmpty(struct Stack s) { return s.top == -1; }

// enqueue operation
void enqueue(int value) {

  // if the enqueue stack is full
  // then move all elements to the dequeue stack
  if (isFull(*eStack)) {

    // while there is space in the enqueue and the dequeue stack
    while (!isEmpty(*eStack) && !isFull(*dStack)) {
      dStack->Q[++dStack->top] = eStack->Q[eStack->top--];
    }
  }

  // if the enqueue stack is not full
  // then enqueue the value
  if (!isFull(*eStack)) {
    eStack->Q[++eStack->top] = value;
  }
}

// remove item from the stack
int dequeue() {

  // check if the dequeue stack is empty
  if (isEmpty(*dStack)) {

    // while there is space in the enqueue and the dequeue stack
    while (!isEmpty(*eStack) && !isFull(*dStack)) {
      dStack->Q[++dStack->top] = eStack->Q[eStack->top--];
    }
  }

  // if the dequeue stack is empty
  // then return 0
  if (isEmpty(*dStack)) {
    return 0;

  }

  // if the dequeue stack is not empty
  // then return the top element
  else {
    return dStack->Q[dStack->top--];
  }
}

int main(int argc, const char *argv[]) {

  create(&eStack, 5);
  create(&dStack, 5);

  enqueue(10);
  enqueue(20);
  enqueue(30);
  printf("%d\n", dequeue());
  enqueue(40);

  return 0;

  return 0;
}
