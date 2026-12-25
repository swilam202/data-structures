//
//  main.c
//  Postfix evaluation
//
//  Created by Swilam on 25/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// The idea of postfix evaluation is that you have a parsed string like
// 234*+82/- and you want to calculate the value of it

// the stack code

struct Stack {
  int count;
  int top;
  int *s;
};

void push(struct Stack *st, int val) {

  if (st->top == st->count - 1) {
    printf("The stack if full\n");

  } else {

    st->s[++st->top] = val;
  }
}

int pop(struct Stack *st) {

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

// function to check if the character is an operator (numbers)
bool isOperand(char c) {
  if (c == '+' || c == '-' || c == '*' || c == '/') {
    return false;
  } else {
    return true;
  }
}

// function to evaluate the postfix expression
int postFixEvaluation(struct Stack *st, char *s) {

  // go through the string till you reach the end
  for (int i = 0; s[i] != '\0'; i++) {

    // if the char is a number
    // push it to the stack
    // and don't forget to - '0'
    // because the the number is stored as char value in ASCII code
    // so you should  - '0' to get the real int value
    if (isOperand(s[i])) {
      push(st, s[i] - '0');
    }

    // else this means it's an expression
    // you should pop the last two numbers
    // and do the operation and then push the result to the stack
    else {
      int val2 = pop(st);
      int val1 = pop(st);

      switch (s[i]) {
      case '*':
        push(st, val1 * val2);
        break;
      case '/':
        push(st, val1 / val2);
        break;
      case '+':
        push(st, val1 + val2);
        break;
      case '-':
        push(st, val1 - val2);
        break;

      default:
        break;
      }
    }
  }

  // after you finish the whole expression
  // the only value left in the stack is the result
  // return it
  return pop(st);
}

int main(int argc, const char *argv[]) {

  char *c = "234*+82/-";
  struct Stack st;

  st.count = 5;
  st.s = (int *)malloc(st.count * sizeof(int));
  st.top = -1;

  printf("value is: %d\n", postFixEvaluation(&st, c));
}
