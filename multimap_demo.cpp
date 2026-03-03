// Structure type: ordered associative container with duplicates (balanced BST / red-black tree)
#include <iostream>
#include <map>
#include <string>

int main() {
  std::multimap<std::string, int> mm;

  // Operation: emplace() (add key-value pair, duplicates allowed) - Time: O(log n); Space: O(1) extra
  mm.emplace("alice", 3);
  mm.emplace("alice", 7);

  // Operation: find() (search by key) - Time: O(log n); Space: O(1) extra
  auto it = mm.find("alice");

  // Operation: erase(key) (remove all matching keys) - Time: O(log n + k); Space: O(1) extra
  mm.erase("alice");

  // Operation: insert() (add key-value pair, duplicates allowed) - Time: O(log n); Space: O(1) extra
  mm.insert({"bob", 5});

  // Operation: equal_range() (range of matching keys) - Time: O(log n); Space: O(1) extra
  auto range = mm.equal_range("bob");

  // Operation: sequential iteration (in-order traversal) - Time: O(n); Space: O(1) extra
  std::cout << "multimap:";
  for (const auto& [k, v] : mm) {
    std::cout << " " << k << "=" << v;
  }
  if (it != mm.end()) {
    std::cout << " found=" << it->first << ":" << it->second;
  }
  if (range.first != mm.end()) {
    std::cout << " range_first=" << range.first->second;
  }
  std::cout << "\n";
  return 0;
}
