//
//  main.c++
//  Basic Queue operations using cpp
//
//  Created by Swilam on 29/12/2026.
//

// same logic as main.c just in c++ and using class instead of struct

#include <iostream>

using namespace std;

class Queue {
private:
  int size;
  int front;
  int rear;
  int *Q;

public:
  Queue(int size) {
    this->size = size;
    front = rear = -1;
    Q = new int[size];
  }

  bool isFull() { return rear == size - 1; }

  bool isEmpty() { return front == rear; }

  void enqueue(int value) {
    if (isFull()) {
      printf("Queue is full");
    }

    else {
      this->Q[++this->rear] = value;
    }
  }

  int dequeue() {
    if (isEmpty()) {
      return 0;
    } else {
      return this->Q[++front];
    }
  }

  void display() {
    int i = front + 1;

    while (i <= rear) {
      printf("%d, ", Q[i]);
      i++;
    }
    printf("\n");
  }
};

int main(int argc, const char *argv[]) {

  Queue q(5);

  q.enqueue(10);
  q.enqueue(20);
  q.enqueue(30);
  q.display();

  printf("removed item %d\n", q.dequeue());
  q.display();

  return 0;
}
