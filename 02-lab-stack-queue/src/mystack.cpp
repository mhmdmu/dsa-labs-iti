#include "../include/mystack.h"

MyStack::MyStack() : head(nullptr), size(0) {}
MyStack::~MyStack() { clear(); }

void MyStack::push(int data) {
  Node *newNode = new Node(data);
  newNode->next = head;
  head = newNode;
  size++;
}

int MyStack::pop() {
  if (head == nullptr) // empty
    throw "Stack is empty";

  Node *temp = head;
  int data = temp->data;
  head = head->next;
  delete temp;
  size--;
  return data;
}

int MyStack::top() {
  if (head == nullptr)
    throw "Stack is empty";
  return head->data;
}

bool MyStack::isEmpty() { return head == nullptr; }
int MyStack::getSize() { return size; }

void MyStack::clear() {
  while (head != nullptr) {
    Node *temp = head;
    head = head->next;
    delete temp;
  }
  size = 0;
}
