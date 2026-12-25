//
//  main.c
//  Parenthesis matching
//
//  Created by Swilam on 25/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// The idea of parenthesis matching is to check if the string has opening and
// closing parenthesis in the correct order and if it has any other characters,
// we ignore them

// the stack code

struct Stack {
  int count;
  int top;
  int *s;
};

bool isEmpty(struct Stack st) { return st.top == -1; }

bool isFull(struct Stack st) { return st.top == (st.count - 1); }

void push(struct Stack *st, int val) {

  if (st->top == st->count - 1) {
    printf("The stack if full\n");

  } else {

    st->s[++st->top] = val;
  }
}

char pop(struct Stack *st) {

  if (st->top == -1) {
    return -1;

  }

  else {

    int val = st->s[st->top];

    st->s[st->top] = 0;

    st->top--;
    return val;
  }
}

char stackTop(struct Stack st) {

  if (st.top == -1) {
    return -1;
  } else {

    return st.s[st.top];
  }
}

// function to check if the string has balanced parenthesis

bool isBalanced(struct Stack *st, char *s) {

  // go through the string
  for (int i = 0; s[i] != '\0'; i++) {

    // if it's opening then just add it to the stack
    if (s[i] == '(') {
      push(st, s[i]);

    }

    // if it's closing
    else if (s[i] == ')') {

      // if the stack is empty and there is a closing parenthesis
      // it means the string is not balanced
      if (isEmpty(*st)) {
        return false;
      }

      // if the top of the stack has an opening parenthesis
      // it means the string is balanced for now
      // and we pop the opening parenthesis
      else if (stackTop(*st) == '(') {
        pop(st);
      }
    }
  }

  // if the stack is not empty after the loop
  // it means the string is not balanced
  if (!isEmpty(*st)) {
    return false;
  }

  // else it's balanced
  return true;
}

int main(int argc, const char *argv[]) {

  char *c = "(A))";
  struct Stack st;

  st.count = 5;
  st.s = (int *)malloc(st.count * sizeof(int));
  st.top = -1;

  printf("is balanced : %d\n", isBalanced(&st, c));
}
