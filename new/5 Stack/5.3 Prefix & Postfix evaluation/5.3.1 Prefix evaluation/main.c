//
//  main.c
//  Prefix evaluation
//
//  Created by Swilam on 26/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <strings.h>

// The idea of prefix evaluation is to start scanning the expression
// and each 2 numbers have an operator between them like 2 + 3
// you make the operator appears at the last of the 2 numbers like this 2 3 +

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

// function to check if the character is an operand (numbers)
bool isOperand(char c) {
  if (c == '+' || c == '-' || c == '*' || c == '/') {
    return false;
  } else {
    return true;
  }
}

// function to check if the character is an operator
bool isOperator(char c) {
  if (c == '+' || c == '-' || c == '*' || c == '/') {
    return true;
  } else {
    return false;
  }
}

// calculate the priority of the operators
// if it is + or - it will return 1
// if it is * or / it will return 2
// else this means it's a number then return 0 to put it directly in the postfix
// expression
int calcOperatorOrder(char c) {
  if (c == '+' || c == '-') {
    return 1;
  } else if (c == '*' || c == '/') {
    return 2;
  }
  return 0;
}

// convert infix to postfix
char *infixEvaluation(struct Stack *st, char *infix) {

  // get the length of the string
  int infixLength = strlen(infix);

  // use that length to create a new array to store the postfix expression
  // and don't forget to add 1 to the length to add the null terminator
  char *postfix = (char *)malloc(sizeof(char) * infixLength + 1);

  // loop variables for the 2 strings infix and postfix
  int i = 0, j = 0;

  // the infix has values
  while (infix[i] != '\0') {

    // if it's a number put it directly in the postfix expression
    // and increment the counters i,j
    if (isOperand(infix[i])) {
      postfix[j++] = infix[i++];
    }

    // else then it's an operator
    else {

      // if the last item of the stack is operator and it has higher priority
      // then push the operator to the stack
      if (calcOperatorOrder(infix[i]) > calcOperatorOrder(stackTop(*st))) {
        push(st, infix[i++]);

      }

      // else pop from stack and put it in the postfix expression
      else {
        postfix[j++] = pop(st);
      }
    }
  }

  // after you finish add all the items in the stack to the postfix expression
  while (!isEmpty(*st)) {
    postfix[j++] = pop(st);
  }

  // terminate the string
  postfix[j] = '\0';

  // and return it
  return postfix;
}

int main(int argc, const char *argv[]) {

  char *c = "a+b*c-d/e";
  struct Stack st;

  st.count = 5;
  st.s = (int *)malloc(st.count * sizeof(int));
  st.top = -1;

  printf("value is: %s\n", infixEvaluation(&st, c));
}
