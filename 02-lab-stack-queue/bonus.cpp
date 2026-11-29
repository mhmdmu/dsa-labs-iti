#include "./include/linkedlistqueue.h"
#include "./include/mystack.h"
#include <iostream>
using namespace std;

class Queue {
  MyStack in, out;
  int back;

  void transferInToOut() {
    if (out.isEmpty())
      while (!in.isEmpty())
        out.push(in.pop());
  }

public:
  Queue() : back(0) {}

  void enqueue(int n) {
    in.push(n);
    back = n;
  }

  int dequeue() {
    if (isEmpty())
      throw "Queue is Empty!";
    transferInToOut();
    return out.pop();
  }

  int getSize() { return in.getSize() + out.getSize(); }
  bool isEmpty() { return in.isEmpty() && out.isEmpty(); }

  int getFront() {
    if (isEmpty())
      throw "Queue is Empty!";
    transferInToOut();
    return out.top();
  }

  int getBack() {
    if (isEmpty())
      throw "Queue is Empty!";
    return back;
  }
};

class Stack {
  LinkedListQueue mainQueue, helper;

public:
  void push(int value) {
    helper.enqueue(value);
    while (!mainQueue.isEmpty())
      helper.enqueue(mainQueue.dequeue());
    while (!helper.isEmpty())
      mainQueue.enqueue(helper.dequeue());
  }

  int pop() {
    if (isEmpty())
      throw "Stack is Empty!";
    return mainQueue.dequeue();
  }

  int top() {
    if (isEmpty())
      throw "Stack is Empty!";
    return mainQueue.getFront();
  }

  bool isEmpty() { return mainQueue.isEmpty(); }
  int getSize() { return mainQueue.getSize(); }
};

int main() {
  {
    cout << "=== Queue using two stacks ===" << endl;

    Queue q;
    cout << "Empty: " << q.isEmpty() << endl;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack()
         << ", size: " << q.getSize() << endl;

    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack()
         << ", size: " << q.getSize() << endl;

    q.enqueue(40);
    q.enqueue(50);
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack()
         << ", size: " << q.getSize() << endl;

    cout << "All: ";
    while (!q.isEmpty())
      cout << q.dequeue() << " ";
    cout << endl;
    cout << "Empty: " << q.isEmpty() << ", size: " << q.getSize() << endl;

    try {
      q.dequeue();
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }

    try {
      q.getFront();
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }

    cout << "==============================" << endl;
  }
  {
    cout << "=== Stack using two queues ===" << endl;
    Stack s;
    cout << "Empty: " << s.isEmpty() << endl;

    s.push(10);
    s.push(20);
    s.push(30);
    cout << "Top: " << s.top() << ", size: " << s.getSize() << endl;

    cout << "Popped: " << s.pop() << " " << s.pop() << endl;
    cout << "Top: " << s.top() << ", size: " << s.getSize() << endl;

    s.push(40);
    s.push(50);
    cout << "Top: " << s.top() << ", size: " << s.getSize() << endl;

    cout << "All: ";
    while (!s.isEmpty())
      cout << s.pop() << " ";
    cout << endl;
    cout << "Empty: " << s.isEmpty() << ", size: " << s.getSize() << endl;

    try {
      s.pop();
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }

    try {
      s.top();
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }
  }

  return 0;
}
