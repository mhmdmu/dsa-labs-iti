#pragma once

struct Node {
  int data;
  Node *next;
  Node(int data) : data(data), next(nullptr) {}
};

class MyStack {
  Node *head;
  int size;

public:
  MyStack();
  ~MyStack();

  // prevent copying
  MyStack(const MyStack &) = delete;
  MyStack &operator=(const MyStack &) = delete;

  void push(int data);
  int pop();
  int top();
  bool isEmpty();
  int getSize();
  void clear();
};
