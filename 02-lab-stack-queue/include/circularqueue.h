class CircularQueue {
  int *q;
  int front, rear;
  int capacity;
  int count;

public:
  CircularQueue();
  ~CircularQueue();

  bool isEmpty();

  bool isFull();

  void enqueue(int value);

  int dequeue();

  int getFront();
  int getBack();
  int getSize();
};
