## Lab 1: Vector & LinkedList

### Vector
Implementation of my own vector

#### Compile & Run
```bash
g++ vector.cpp -o vector && ./vector
```

#### Output
```txt
size = 1, capacity = 2
size = 2, capacity = 2
size = 3, capacity = 4
size = 4, capacity = 4
size = 5, capacity = 8
99 20 30 40
after clear: size = 0, capacity = 8
4
Ahmed
Sara
```

### LinkedList
Implementation of a doubly linked list

#### Compile & Run
```
g++ linkedlist.cpp -o list && ./list
```

#### Output
```
10 <-> 20 <-> 30 <-> NULL
5 <-> 10 <-> 15 <-> 20 <-> 25 <-> 30 <-> 40 <-> NULL
Count: 7
5 10
100
Search 25: 1
Search 99: 0
10 <-> 100 <-> 20 <-> 30 <-> NULL
Count: 4
Error: Index is invalid
```
