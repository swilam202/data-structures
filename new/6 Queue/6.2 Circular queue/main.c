//
//  main.c
//  Circural Queue operations
//
//  Created by Swilam on 30/12/2026.
//

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

// The idea of circular queue solves the problem of linear queue
// where the queue is full but there are empty slots at the beginning
// so we use modulo arithmetic to make the queue circular
// here the front and rear points to the index
// front : index of the element to be deleted
// rear : index of the element to be added
// and we use the formula (rear+1)%size to make the queue circular
// and (front+1)%size to make the queue circular
// that is the difference between the normal queue and the circular queue

// define queue
struct Queue {
  int size;
  int front;
  int rear;
  int *Q;
};

// create a queue
void create(struct Queue *q, int size) {
  q->size = size;

  // we set front and rear to 0
  // because if we set it to -1 it will not work with the (front+1)%size formula
  q->front = q->rear = 0;
  q->Q = (int *)malloc(sizeof(int) * size);
}

// if the rear is at the last index and front is at the first index then the
// queue is full
bool isFull(struct Queue q) { return (q.rear + 1) % q.size == q.front; }

// if front and rear are at the same index then the queue is empty
bool isEmpty(struct Queue q) { return q.front == q.rear; }

// the function to add to the queue
void enqueue(struct Queue *q, int value) {

  // check if the queue is full
  if (isFull(*q)) {
    printf("Queue is full");
  }

  else {

    // else then make the rear points to the new slot that will contain the data
    //  using the formula
    q->rear = (q->rear + 1) % q->size;

    // and then add the data to the slot
    q->Q[q->rear] = value;
  }
}

// the function to delete from the queue
int dequeue(struct Queue *q) {

  // check if the queue is empty
  if (isEmpty(*q)) {
    return 0;
  }

  else {
    // else using the formula (front+1)%size we make the front point to the
    // next element to be deleted
    q->front = (q->front + 1) % q->size;
    return q->Q[q->front];
  }
}

// the function to display the queue
void display(struct Queue q) {
  int i = (q.front + 1) % q.size;

  while (i != (q.rear + 1) % q.size) {
    printf("%d, ", q.Q[i]);
    i = (i + 1) % q.size;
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
