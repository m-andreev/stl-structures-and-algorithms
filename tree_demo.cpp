// Structure type: binary search tree (BST)
/*
Tree demo for a basic BST (not self-balancing).
Insert, search, and traversals.

        10
       /  \
      5    15
     / \   / \
    3  7 12  18

BST rule:
- keys in the left subtree are smaller than the node key
- keys in the right subtree are larger than the node key

Insertion order:
int values[] = {10, 5, 15, 3, 7, 12, 18};
for (int x : values) insert(root, x);

DFS traversals:
  Inorder  (LNR): 3 5 7 10 12 15 18
  Preorder (NLR): 10 5 3 7 15 12 18
  Postorder(LRN): 3 7 5 12 18 15 10

BFS (level-order): 10 5 15 3 7 12 18
*/

#include <iostream>
#include <memory>
#include <queue>

struct Node {
    // Each node owns its children via unique_ptr (automatic cleanup).
    int key;
    std::unique_ptr<Node> left;
    std::unique_ptr<Node> right;

    explicit Node(int k) : key(k) {}
};

// Operation: insert() (BST insert) - Time: O(h) average, O(n) worst-case; Space: O(h) recursion stack
// h = tree height (O(log n) if roughly balanced; O(n) if skewed).
void insert(std::unique_ptr<Node>& root, int key) {
    // Descend recursively to the insertion point.
    if (!root) {
        root = std::make_unique<Node>(key);
        return;
    }
    if (key < root->key) insert(root->left, key);
    else if (key > root->key) insert(root->right, key);
    // If key == root->key: ignore duplicates.
}

// Operation: contains() (BST search) - Time: O(h) average, O(n) worst-case; Space: O(h) recursion stack
bool contains(const std::unique_ptr<Node>& root, int key) {
    if (!root) return false;
    if (key == root->key) return true;
    return (key < root->key) ? contains(root->left, key)
                             : contains(root->right, key);
}

// Operation: inorder() (DFS LNR) - Time: O(n); Space: O(h) recursion stack
// Inorder traversal of a BST yields keys in sorted order.
void inorder(const std::unique_ptr<Node>& root) {
    if (!root) return;
    inorder(root->left);
    std::cout << root->key << " ";
    inorder(root->right);
}

// Operation: preorder() (DFS NLR) - Time: O(n); Space: O(h) recursion stack
void preorder(const std::unique_ptr<Node>& root) {
    if (!root) return;
    std::cout << root->key << " ";
    preorder(root->left);
    preorder(root->right);
}

// Operation: postorder() (DFS LRN) - Time: O(n); Space: O(h) recursion stack
void postorder(const std::unique_ptr<Node>& root) {
    if (!root) return;
    postorder(root->left);
    postorder(root->right);
    std::cout << root->key << " ";
}

// Operation: level_order() (BFS / level order) - Time: O(n); Space: O(w) queue (O(n) worst-case)
// w = max number of nodes on any level.
void level_order(const std::unique_ptr<Node>& root) {
    if (!root) return;
    std::queue<const Node*> q;
    q.push(root.get());

    while (!q.empty()) {
        const Node* cur = q.front();
        q.pop();
        std::cout << cur->key << " ";

        if (cur->left)  q.push(cur->left.get());
        if (cur->right) q.push(cur->right.get());
    }
}

int main() {
    std::unique_ptr<Node> root;

    int values[] = {10, 5, 15, 3, 7, 12, 18};
    // Operation: bulk insert by repeated insert() calls (build tree) - Time: O(n h) average, O(n^2) worst-case; Space: O(h)
    for (int x : values) insert(root, x);

    std::cout << "contains(7): " << (contains(root, 7) ? "true" : "false") << "\n";
    std::cout << "contains(9): " << (contains(root, 9) ? "true" : "false") << "\n";

    std::cout << "inorder:   "; inorder(root);     std::cout << "\n"; // 3 5 7 10 12 15 18
    std::cout << "preorder:  "; preorder(root);    std::cout << "\n";
    std::cout << "postorder: "; postorder(root);   std::cout << "\n";
    std::cout << "level:     "; level_order(root); std::cout << "\n";
}

/*
Output:
contains(7): true
contains(9): false
inorder:   3 5 7 10 12 15 18
preorder:  10 5 3 7 15 12 18
postorder: 3 7 5 12 18 15 10
level:     10 5 15 3 7 12 18
*/
