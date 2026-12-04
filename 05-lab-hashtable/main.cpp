#include <iostream>
#include <string>
using namespace std;

class HashTable {
  struct Node {
    string key;
    string value;
    Node *next;
    Node(string key, string value) : key(key), value(value), next(nullptr) {}
  };

  Node **buckets;
  int capacity;
  int size;

  int hash(const string &key) {
    unsigned int h = 0;
    for (char c : key)
      h = h * 31 + (unsigned char)c;
    return h % capacity;
  }

  Node *find(const string &key) {
    for (Node *node = buckets[hash(key)]; node != nullptr; node = node->next)
      if (node->key == key)
        return node;
    return nullptr;
  }

public:
  HashTable(int capacity = 10) : size(0) {
    this->capacity = capacity > 0 ? capacity : 10;
    buckets = new Node *[this->capacity];
    for (int i = 0; i < this->capacity; i++)
      buckets[i] = nullptr;
  }

  ~HashTable() {
    for (int i = 0; i < capacity; i++) {
      Node *current = buckets[i];
      while (current != nullptr) {
        Node *temp = current;
        current = current->next;
        delete temp;
      }
    }
    delete[] buckets;
  }

  // prevent copies
  HashTable(const HashTable &) = delete;
  HashTable &operator=(const HashTable &) = delete;

  void put(const string &key, const string &value) {
    // if exists, just update the value it points to
    Node *existing = find(key);
    if (existing != nullptr) {
      existing->value = value;
      return;
    }

    int index = hash(key);
    Node *newNode = new Node(key, value);
    newNode->next = buckets[index];
    buckets[index] = newNode;
    size++;
  }

  string get(const string &key) {
    Node *node = find(key);
    if (node == nullptr)
      throw "Key not found";
    return node->value;
  }

  bool contains(const string &key) { return find(key) != nullptr; }

  bool remove(const string &key) {
    int index = hash(key);
    Node *prev = nullptr;
    Node *current = buckets[index];

    while (current != nullptr) {
      if (current->key == key) {
        if (prev == nullptr)
          buckets[index] = current->next;
        else
          prev->next = current->next;

        delete current;
        size--;
        return true;
      }
      prev = current;
      current = current->next;
    }

    return false;
  }

  int getSize() { return size; }

  void display() {
    for (int i = 0; i < capacity; i++) {
      cout << "[" << i << "]";
      for (Node *node = buckets[i]; node != nullptr; node = node->next)
        cout << " -> (" << node->key << ": " << node->value << ")";
      cout << endl;
    }
  }
};

int main() {
  HashTable dict(5);

  dict.put("apple", "tofa7a");
  dict.put("house", "manzel");
  dict.put("water", "miaah");
  dict.put("book", "ketab");
  dict.put("cat", "qetta");
  dict.put("dog", "kalb");
  dict.put("sun", "shams");

  cout << "Size: " << dict.getSize() << endl;
  dict.display();

  cout << endl << "water -> " << dict.get("water") << endl;

  dict.put("water", "updated miaah");
  cout << "water -> " << dict.get("water") << " (size still " << dict.getSize()
       << ")" << endl;

  cout << "Contains cat    : " << dict.contains("cat") << endl;
  cout << "Remove cat      : " << dict.remove("cat") << endl;
  cout << "Remove cat again: " << dict.remove("cat") << endl;
  cout << "Contains cat    : " << dict.contains("cat")
       << ", size: " << dict.getSize() << endl;

  try {
    dict.get("tree");
  } catch (const char *msg) {
    cout << "Error           : " << msg << endl;
  }

  cout << endl;
  dict.display();

  return 0;
}
