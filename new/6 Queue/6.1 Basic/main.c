//
//  main.c
//  Basic Queue operations
//
//  Created by Swilam on 29/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// The idea of queue is like stack but it's FIFO (First In First Out)
// in stack we add and remove from the top
// but in queue we add to the rear and remove from the front
// we use 2 variables to add and delete
// front : to delete
// rear : to add

// define queue
struct Queue {
  int size;
  int front;
  int rear;
  int *Q;
};

// create a queue from given size
// and init the front and rear to -1
// and allocate memory for the queue
void create(struct Queue *q, int size) {
  q->size = size;
  q->front = q->rear = -1;
  q->Q = (int *)malloc(sizeof(int) * size);
}

// function to find if is full
// the queue is full when the rear is equal to the size minus 1
bool isFull(struct Queue q) { return q.rear == q.size - 1; }

// function to find if is empty
// the queue is empty when the front is equal to the rear
bool isEmpty(struct Queue q) { return q.front == q.rear; }

// function to add element to the the queue
void enqueue(struct Queue *q, int value) {

  // first check if the queue is full or not
  if (isFull(*q)) {
    printf("Queue is full");
  }

  // else add the value to the rear
  // and make the rear point to the newly added element
  else {
    q->Q[++q->rear] = value;
  }
}

// function to delete element from the queue
int dequeue(struct Queue *q) {

  // first check if the queue is empty
  if (isEmpty(*q)) {
    return 0;
  }
  // else first make the front point to the next element
  // then return the element at the front
  else {
    return q->Q[++q->front];
  }
}

// function to display the queue
// we start from the front + 1 and go until the rear
// note that the front points to the element to be deleted next time
// that is why we start from the front + 1
void display(struct Queue q) {
  int i = q.front + 1;

  while (i <= q.rear) {
    printf("%d, ", q.Q[i]);
    i++;
  }
  printf("\n");
}

int main(int argc, const char *argv[]) {

  struct Queue q;
  create(&q, 5);

  enqueue(&q, 10);
  enqueue(&q, 20);
  enqueue(&q, 30);
  display(q);

  printf("removed item %d \n", dequeue(&q));
  display(q);
  printf("\n");

  return 0;
}
