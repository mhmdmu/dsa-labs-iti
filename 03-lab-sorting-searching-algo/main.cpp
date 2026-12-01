#include <iostream>
#include <utility>
using namespace std;

class LinkedList {
  struct Node {
    int data;
    Node *next;
    Node(int data) : data(data), next(nullptr) {}
  };

  Node *head;
  Node *tail;
  int size;

public:
  LinkedList() : head(nullptr), tail(nullptr), size(0) {}
  ~LinkedList() {
    while (head != nullptr) {
      Node *temp = head;
      head = head->next;
      delete temp;
    }
  }

  LinkedList(const LinkedList &) = delete;
  LinkedList &operator=(const LinkedList &) = delete;

  void add(int data) {
    Node *newNode = new Node(data);
    if (head == nullptr) {
      head = tail = newNode;
    } else {
      tail->next = newNode;
      tail = newNode;
    }
    size++;
  }

  int get(int index) {
    if (index < 0 || index >= size)
      throw "Out of bounds";

    Node *walker = head;
    for (int i = 0; i < index; i++)
      walker = walker->next;

    return walker->data;
  }

  void display() {
    if (head == nullptr) {
      cout << "(empty)" << endl;
      return;
    }

    Node *walker = head;

    for (; walker->next != nullptr; walker = walker->next)
      cout << walker->data << " -> ";

    cout << walker->data << endl;
  }

  void bubbleSort() {
    bool swapped = true;

    while (swapped) {
      swapped = false;
      Node *current = head;

      while (current != nullptr && current->next != nullptr) {
        if (current->data > current->next->data) {
          swap(current->data, current->next->data);
          swapped = true;
        }
        current = current->next;
      }
    }
  }

  void selectionSort() {
    Node *start = head;

    while (start != nullptr) {
      Node *smallest = start;
      Node *current = start->next;

      while (current != nullptr) {
        if (current->data < smallest->data)
          smallest = current;
        current = current->next;
      }

      swap(start->data, smallest->data);
      start = start->next;
    }
  }

  int binarySearch(int target) {
    int low = 0, high = size - 1;

    while (low <= high) {
      int mid = (low + high) / 2;
      int value = get(mid);

      if (target == value)
        return mid;
      else if (target < value)
        high = mid - 1;
      else
        low = mid + 1;
    }

    return -1;
  }
};

void insertionSort(int *arr, int size) {
  for (int i = 1; i < size; i++) {
    int key = arr[i];
    int j = i - 1;

    while (j >= 0 && arr[j] > key) {
      arr[j + 1] = arr[j];
      j--;
    }

    arr[j + 1] = key;
  }
}

void displayArray(int *arr, int size) {
  if (size == 0) {
    cout << "(empty)" << endl;
    return;
  }

  for (int i = 0; i < size - 1; i++)
    cout << arr[i] << ", ";

  cout << arr[size - 1] << endl;
}

int main() {
  // Bubble Sort
  {
    cout << endl << "===== Bubble Sort =====" << endl;
    LinkedList list;
    list.add(15);
    list.add(5);
    list.add(6);
    list.add(-1);
    list.add(0);

    cout << "List BEFORE sorting: ";
    list.display();

    list.bubbleSort();
    cout << "List AFTER sorting : ";
    list.display();
  }

  // Selection Sort
  {
    cout << endl << "===== Selection Sort =====" << endl;
    LinkedList list;
    list.add(15);
    list.add(5);
    list.add(6);
    list.add(-1);
    list.add(0);

    cout << "List BEFORE sorting: ";
    list.display();

    list.selectionSort();
    cout << "List AFTER sorting : ";
    list.display();
  }

  // Binary Search
  {
    cout << endl << "===== Binary Search =====" << endl;
    LinkedList list;
    list.add(4);
    list.add(5);
    list.add(6);
    list.add(9);
    list.add(12);
    cout << "List: ";
    list.display();

    cout << "Search for 5: " << list.binarySearch(5) << endl;
    cout << "Search for 6: " << list.binarySearch(6) << endl;
    cout << "Search for 0: " << list.binarySearch(0) << endl;
  }
  // Insertion sort
  {
    cout << endl << "===== Insertion Sort =====" << endl;
    int arr[] = {25, 6, 0, 3, 8, 4};
    int size = 6;

    cout << "Array BEFORE sorting: ";
    displayArray(arr, size);

    cout << "Array AFTER sorting : ";
    insertionSort(arr, size);
    displayArray(arr, size);
  }
}
