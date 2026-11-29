## Lab 2: Stack, Queue and applications with them

### Stack, Queue, Factorial
- Implementation of stack using linkedlist
- Implementation of queue using linkedlist
- Implementation of queue using circular array
- Solve factorial using stack

#### Compile & Run
```bash
g++ src/*.cpp -o main && ./main
```

#### Output
```txt
======= Question 1 ========
Top: 30, size: 3
Pop: 30
Pop: 20
Top: 10, size: 1
After clear: empty = 1, size = 0
Error: Stack is empty

======= Question 2 ========

======= Factorial ========
0!  = 1
1!  = 1
5!  = 120
10! = 3628800
Error: N must be non-negative

======= Question 3 ========

======= Circular Queue ========
Size: 5, full: 1
Front: 10, Back: 50
Error: Queue is Full!
Dequeued: 10 20
Front: 30, Back: 70
All: 30 40 50 60 70
Error: Queue is Empty!

======= Question 4 ========

======= LinkedList Queue ========
Front: 10, Back: 30, size: 3
Dequeued: 10 20
Front: 30, Back: 30
Dequeued: 30
Empty: 1, size: 0
Error: Queue is Empty!
Front: 40, Back: 50
```

### Bonus
- Implementation of a queue using two stacks
- Implementation of a stack using two queue

#### Compile & Run
```
g++ bonus.cpp src/{mystack,linkedlistqueue}.cpp -o bonus && ./bonus
```

#### Output
```txt
=== Queue using two stacks ===
Empty: 1
Front: 10, Back: 30, size: 3
Dequeued: 10
Front: 20, Back: 30, size: 2
Front: 20, Back: 50, size: 4
All: 20 30 40 50
Empty: 1, size: 0
Error: Queue is Empty!
Error: Queue is Empty!
==============================
=== Stack using two queues ===
Empty: 1
Top: 30, size: 3
Popped: 30 20
Top: 10, size: 1
Top: 50, size: 3
All: 50 40 10
Empty: 1, size: 0
Error: Stack is Empty!
Error: Stack is Empty!
```
