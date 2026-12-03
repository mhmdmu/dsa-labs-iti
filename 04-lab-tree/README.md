## Lab4: Binary Tree: Maximum Depth

### Binary Tree
- Implementation of the maximum depth (height) of a binary tree, measured by the number of nodes along the longest path.
- Approach 1: recursive DFS.
- Approach 2: iterative BFS using a queue.

#### Compile & Run
```bash
g++ main.cpp -o main && ./main
```

#### Output
```txt
Empty tree:       DFS = 0, BFS = 0  (expected 0)
Single node:      DFS = 1, BFS = 1  (expected 1)
Left-skewed tree: DFS = 4, BFS = 4  (expected 4)
Balanced tree:    DFS = 3, BFS = 3  (expected 3)
Unbalanced tree:  DFS = 5, BFS = 5  (expected 5)
```
