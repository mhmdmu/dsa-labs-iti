#include "../include/linkedlistqueue.h"

LinkedListQueue::LinkedListQueue() : front(nullptr), rear(nullptr), count(0) {}

LinkedListQueue::~LinkedListQueue() { clear(); }

bool LinkedListQueue::isEmpty() { return front == nullptr; }

void LinkedListQueue::enqueue(int value) {
  Node *newNode = new Node(value);

  if (rear == nullptr) // queue was empty
    front = rear = newNode;
  else {
    rear->next = newNode;
    rear = newNode;
  }

  count++;
}

int LinkedListQueue::dequeue() {
  if (isEmpty())
    throw "Queue is Empty!";

  Node *temp = front;
  int value = temp->data;
  front = front->next;

  if (front == nullptr) // removed the final node
    rear = nullptr;

  delete temp;
  count--;
  return value;
}

int LinkedListQueue::getFront() {
  if (isEmpty())
    throw "Queue is Empty!";
  return front->data;
}

int LinkedListQueue::getBack() {
  if (isEmpty())
    throw "Queue is Empty!";
  return rear->data;
}

int LinkedListQueue::getSize() { return count; }

void LinkedListQueue::clear() {
  while (front != nullptr) {
    Node *temp = front;
    front = front->next;
    delete temp;
  }
  rear = nullptr;
  count = 0;
}
