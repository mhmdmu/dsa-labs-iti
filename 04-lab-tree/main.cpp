#include <algorithm>
#include <iomanip>
#include <iostream>
#include <queue>
using namespace std;

struct TreeNode {
  int data;
  TreeNode *left;
  TreeNode *right;
  TreeNode(int data) : data(data), left(nullptr), right(nullptr) {}
};

// Approach 1: recursive DFS
int maxDepthDFS(TreeNode *root) {
  if (root == nullptr)
    return 0;

  return 1 + max(maxDepthDFS(root->left), maxDepthDFS(root->right));
}

// Approach 2: iterative BFS, one loop pass per level
int maxDepthBFS(TreeNode *root) {
  if (root == nullptr)
    return 0;

  queue<TreeNode *> nodes;
  nodes.push(root);
  int depth = 0;

  while (!nodes.empty()) {
    int levelSize = nodes.size();

    for (int i = 0; i < levelSize; i++) {
      TreeNode *current = nodes.front();
      nodes.pop();

      if (current->left != nullptr)
        nodes.push(current->left);
      if (current->right != nullptr)
        nodes.push(current->right);
    }

    depth++;
  }

  return depth;
}

// Free memory
void deleteTree(TreeNode *root) {
  if (root == nullptr)
    return;

  deleteTree(root->left);
  deleteTree(root->right);
  delete root;
}

void test(const string &name, TreeNode *root, int expected) {
  cout << left << setw(18) << name + ":" << "DFS = " << maxDepthDFS(root)
       << ", BFS = " << maxDepthBFS(root) << "  (expected " << expected << ")"
       << endl;
  deleteTree(root);
}

int main() {
  // empty tree
  test("Empty tree", nullptr, 0);

  // single node
  test("Single node", new TreeNode(1), 1);

  // 1 -> 2 -> 3 -> 4 (all to the left)
  TreeNode *skewed = new TreeNode(1);
  skewed->left = new TreeNode(2);
  skewed->left->left = new TreeNode(3);
  skewed->left->left->left = new TreeNode(4);
  test("Left-skewed tree", skewed, 4);

  // 1 has children 2 and 3, 2 has 4 and 5, 3 has 6 and 7
  TreeNode *balanced = new TreeNode(1);
  balanced->left = new TreeNode(2);
  balanced->right = new TreeNode(3);
  balanced->left->left = new TreeNode(4);
  balanced->left->right = new TreeNode(5);
  balanced->right->left = new TreeNode(6);
  balanced->right->right = new TreeNode(7);
  test("Balanced tree", balanced, 3);

  // left side is 2 levels deep, right side is 4 levels deep
  TreeNode *unbalanced = new TreeNode(1);
  unbalanced->left = new TreeNode(2);
  unbalanced->left->left = new TreeNode(3);
  unbalanced->right = new TreeNode(4);
  unbalanced->right->right = new TreeNode(5);
  unbalanced->right->right->left = new TreeNode(6);
  unbalanced->right->right->left->right = new TreeNode(7);
  test("Unbalanced tree", unbalanced, 5);

  return 0;
}
