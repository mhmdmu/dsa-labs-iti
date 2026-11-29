#pragma once

class LinkedListQueue {
  struct Node {
    int data;
    Node *next;
    Node(int data) : data(data), next(nullptr) {}
  };

  Node *front;
  Node *rear;
  int count;

public:
  LinkedListQueue();
  ~LinkedListQueue();

  // prevent copying
  LinkedListQueue(const LinkedListQueue &) = delete;
  LinkedListQueue &operator=(const LinkedListQueue &) = delete;

  bool isEmpty();
  void enqueue(int value);
  int dequeue();
  int getFront();
  int getBack();
  int getSize();
  void clear();
};
