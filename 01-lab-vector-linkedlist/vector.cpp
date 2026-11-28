#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

template <typename T> class MyVector {
  int capacity, size;
  T *elements;

  void resize() {
    capacity *= 2;
    T *resizedArray = new T[capacity];

    for (int i = 0; i < size; i++) {
      resizedArray[i] = elements[i];
    }

    delete[] elements;
    elements = resizedArray;
  }

public:
  MyVector(int capacity = 2) : size(0) {
    this->capacity = capacity > 0 ? capacity : 2;
    this->elements = new T[this->capacity];
  }

  ~MyVector() { delete[] elements; }

  MyVector(const MyVector &) = delete;
  MyVector &operator=(const MyVector &) = delete;

  void push_back(const T &e) {
    if (size == capacity)
      resize();

    elements[size++] = e;
  }

  void pop_back() {
    if (size > 0)
      size--;
  }

  T &operator[](int i) {
    if (i < 0 || i >= size)
      throw std::out_of_range("Index is invalid");

    return elements[i];
  }

  void clear() { size = 0; }
  int getSize() const { return size; }
  int getCapacity() const { return capacity; }
};

class Customer {
  string name;

public:
  Customer() : name("") {}
  Customer(string name) : name(name) {}
  void print() const { cout << name << endl; }
};

int main() {
  MyVector<int> v;
  for (int i = 1; i <= 5; i++) {
    v.push_back(i * 10);
    cout << "size = " << v.getSize() << ", capacity = " << v.getCapacity()
         << endl;
  }

  v[0] = 99;
  v.pop_back();
  for (int i = 0; i < v.getSize(); i++)
    cout << v[i] << " ";
  cout << endl;

  v.clear();
  cout << "after clear: size = " << v.getSize()
       << ", capacity = " << v.getCapacity() << endl;

  MyVector<double> d;
  d.push_back(1.5);
  d.push_back(2.5);
  cout << d[0] + d[1] << endl;

  MyVector<Customer> c;
  c.push_back(Customer("Ahmed"));
  c.push_back(Customer("Sara"));
  for (int i = 0; i < c.getSize(); i++)
    c[i].print();

  return 0;
}
