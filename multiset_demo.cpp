// Structure type: ordered associative container with duplicates (balanced BST / red-black tree)
#include <iostream>
#include <set>

int main() {
  std::multiset<int> ms = {3, 1, 4, 1, 5};

  // Operation: insert() (add key, duplicates allowed) - Time: O(log n); Space: O(1) extra
  ms.insert(1);

  // Operation: find() (search by key) - Time: O(log n); Space: O(1) extra
  auto it = ms.find(1);

  // Operation: erase(value) (remove all matching keys) - Time: O(log n + k); Space: O(1) extra
  ms.erase(1);

  // Operation: equal_range() (range of matching keys) - Time: O(log n); Space: O(1) extra
  auto range = ms.equal_range(4);

  // Operation: sequential iteration (in-order traversal) - Time: O(n); Space: O(1) extra
  std::cout << "multiset:";
  for (int x : ms) {
    std::cout << " " << x;
  }
  if (it != ms.end()) {
    std::cout << " found=" << *it;
  }
  if (range.first != ms.end()) {
    std::cout << " range_first=" << *range.first;
  }
  std::cout << "\n";
  return 0;
}
