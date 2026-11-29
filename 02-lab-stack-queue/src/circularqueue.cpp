#include "../include/circularqueue.h"

CircularQueue::CircularQueue() {
  capacity = 5;
  q = new int[capacity];
  front = -1;
  rear = -1;
  count = 0;
}

CircularQueue::~CircularQueue() { delete[] q; }

bool CircularQueue::isEmpty() { return front == -1; }
bool CircularQueue::isFull() { return (rear + 1) % capacity == front; }

void CircularQueue::enqueue(int value) {
  if (isFull())
    throw "Queue is Full!";

  if (isEmpty())
    front = rear = 0;
  else
    rear = (rear + 1) % capacity;

  q[rear] = value;
}

int CircularQueue::dequeue() {
  if (isEmpty())
    throw "Queue is Empty!";

  int value = q[front];

  if (front == rear) // last element
    front = rear = -1;
  else
    front = (front + 1) % capacity;

  return value;
}

int CircularQueue::getFront() {
  if (isEmpty())
    throw "Queue is Empty!";
  return q[front];
}
int CircularQueue::getBack() {
  if (isEmpty())
    throw "Queue is Empty!";
  return q[(rear - 1 + capacity) % capacity];
}
int CircularQueue::getSize() {
  if (isEmpty())
    return 0;
  return (rear - front + capacity) % capacity + 1;
}
