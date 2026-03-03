// Structure type: ordered associative container (balanced BST / red-black tree)
#include <iostream>
#include <set>

int main() {
  std::set<int> s = {3, 1, 4, 1, 5};

  // Operation: insert() (add unique key) - Time: O(log n); Space: O(1) extra
  s.insert(9);

  // Operation: find() (search by key) - Time: O(log n); Space: O(1) extra
  auto it = s.find(4);

  // Operation: erase(value) (remove by key) - Time: O(log n); Space: O(1) extra
  s.erase(1);

  // Operation: lower_bound() (first element >= key) - Time: O(log n); Space: O(1) extra
  auto lb = s.lower_bound(4);

  // Operation: sequential iteration (in-order traversal) - Time: O(n); Space: O(1) extra
  std::cout << "set:";
  for (int x : s) {
    std::cout << " " << x;
  }
  if (it != s.end()) {
    std::cout << " found=" << *it;
  }
  if (lb != s.end()) {
    std::cout << " lb=" << *lb;
  }
  std::cout << "\n";
  return 0;
}
