#include <iostream>
#include <stdexcept>
using namespace std;

struct Node {
  int data;
  Node *prev;
  Node *next;
  Node(int data) : data(data), prev(nullptr), next(nullptr) {}
};

class LinkedList {
  Node *head;
  Node *tail;
  int count;

  Node *getNodeByIndex(int index) {
    if (index < 0 || index >= count)
      throw out_of_range("Index is invalid");

    Node *current = head;
    for (int i = 0; i < index; i++)
      current = current->next;
    return current;
  }

public:
  LinkedList() : head(nullptr), tail(nullptr), count(0) {}

  ~LinkedList() {
    while (head != nullptr) {
      Node *temp = head;
      head = head->next;
      delete temp;
    }
  }

  void add(int data) {
    Node *newNode = new Node(data);

    if (tail == nullptr) {
      head = tail = newNode;
    } else {
      tail->next = newNode;
      newNode->prev = tail;
      tail = newNode;
    }
    count++;
  }

  void display() {
    for (Node *current = head; current != nullptr; current = current->next)
      cout << current->data << " <-> ";
    cout << "NULL" << endl;
  }

  Node *getNodeUsingData(int data) {
    for (Node *current = head; current != nullptr; current = current->next)
      if (current->data == data)
        return current;
    return nullptr;
  }

  bool searchNodeByData(int data) { return getNodeUsingData(data) != nullptr; }

  void insertAfter(int data, int afterData) {
    Node *target = getNodeUsingData(afterData);
    if (target == nullptr)
      return;

    Node *newNode = new Node(data);
    newNode->prev = target;
    newNode->next = target->next;

    // the old next node must point back to the new node
    if (target->next != nullptr)
      target->next->prev = newNode;
    else
      tail = newNode; // target was the last node

    target->next = newNode;
    count++;
  }

  void insertBefore(int data, int beforeData) {
    Node *target = getNodeUsingData(beforeData);
    if (target == nullptr)
      return;

    Node *newNode = new Node(data);
    newNode->next = target;
    newNode->prev = target->prev;

    // the old previous node must point forward to the new node
    if (target->prev != nullptr)
      target->prev->next = newNode;
    else
      head = newNode; // target was the first node

    target->prev = newNode;
    count++;
  }

  bool removeNode(int data) {
    Node *target = getNodeUsingData(data);
    if (target == nullptr)
      return false;

    if (target->prev != nullptr)
      target->prev->next = target->next;
    else
      head = target->next;

    if (target->next != nullptr)
      target->next->prev = target->prev;
    else
      tail = target->prev;

    delete target;
    count--;
    return true;
  }

  int getCount() { return count; }

  int getDataByIndex(int index) { return getNodeByIndex(index)->data; }

  int &operator[](int index) { return getNodeByIndex(index)->data; }
};

int main() {
  LinkedList list;
  list.add(10);
  list.add(20);
  list.add(30);
  list.display();

  list.insertAfter(25, 20);
  list.insertAfter(40, 30);
  list.insertBefore(5, 10);
  list.insertBefore(15, 20);
  list.display();
  cout << "Count: " << list.getCount() << endl;

  cout << list.getDataByIndex(0) << " " << list.getDataByIndex(1) << endl;
  list[2] = 100;
  cout << list[2] << endl;

  cout << "Search 25: " << list.searchNodeByData(25) << endl;
  cout << "Search 99: " << list.searchNodeByData(99) << endl;

  list.removeNode(5);
  list.removeNode(40);
  list.removeNode(25);
  list.display();
  cout << "Count: " << list.getCount() << endl;

  try {
    list[50];
  } catch (out_of_range &e) {
    cout << "Error: " << e.what() << endl;
  }

  return 0;
}
