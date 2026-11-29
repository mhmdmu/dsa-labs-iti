#include "../include/circularqueue.h"
#include "../include/linkedlistqueue.h"
#include "../include/mystack.h"
#include <iostream>
using namespace std;

int fac(int);

int main() {
  // ---- Question 1
  {
    cout << endl << "======= Question 1 ========" << endl;

    MyStack s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top: " << s.top() << ", size: " << s.getSize() << endl;
    cout << "Pop: " << s.pop() << endl;
    cout << "Pop: " << s.pop() << endl;
    cout << "Top: " << s.top() << ", size: " << s.getSize() << endl;

    s.push(40);
    s.clear();
    cout << "After clear: empty = " << s.isEmpty() << ", size = " << s.getSize()
         << endl;

    try {
      s.pop();
    } catch (const char *err) {
      cout << "Error: " << err << endl;
    }
  }
  // ---- Question 2
  {
    cout << endl << "======= Question 2 ========" << endl;
    cout << endl << "======= Factorial ========" << endl;
    cout << "0!  = " << fac(0) << endl;
    cout << "1!  = " << fac(1) << endl;
    cout << "5!  = " << fac(5) << endl;
    cout << "10! = " << fac(10) << endl;
    try {
      fac(-5);
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }
  }

  // ---- Question 3
  {
    cout << endl << "======= Question 3 ========" << endl;
    cout << endl << "======= Circular Queue ========" << endl;
    CircularQueue q;

    for (int i = 1; i <= 5; i++)
      q.enqueue(i * 10);
    cout << "Size: " << q.getSize() << ", full: " << q.isFull() << endl;
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack() << endl;

    try {
      q.enqueue(60);
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }

    cout << "Dequeued: " << q.dequeue() << " " << q.dequeue() << endl;

    q.enqueue(60);
    q.enqueue(70);
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack() << endl;

    cout << "All: ";
    while (!q.isEmpty())
      cout << q.dequeue() << " ";
    cout << endl;

    try {
      q.dequeue();
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }
  }

  // Question 4
  {
    cout << endl << "======= Question 4 ========" << endl;
    cout << endl << "======= LinkedList Queue ========" << endl;
    LinkedListQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack()
         << ", size: " << q.getSize() << endl;

    cout << "Dequeued: " << q.dequeue() << " " << q.dequeue() << endl;
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack() << endl;

    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Empty: " << q.isEmpty() << ", size: " << q.getSize() << endl;

    try {
      q.dequeue();
    } catch (const char *msg) {
      cout << "Error: " << msg << endl;
    }

    q.enqueue(40);
    q.enqueue(50);
    cout << "Front: " << q.getFront() << ", Back: " << q.getBack() << endl;

    q.clear();
    cout << "After clear: empty = " << q.isEmpty() << ", size = " << q.getSize()
         << endl;
  }

  return 0;
}

int fac(int n) {
  if (n < 0)
    throw "N must be non-negative";

  MyStack stack;
  stack.push(1); // fac(0)
  stack.push(1); // fac(1)

  // push n entries
  for (int i = 2; i <= n; i++) {
    stack.push(i);
  }

  while (stack.getSize() != 1) {
    stack.push(stack.pop() * stack.pop());
  }

  return stack.pop(); // result
}
