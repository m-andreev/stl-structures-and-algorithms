// Structure type: ordered associative container (balanced BST / red-black tree)
#include <iostream>
#include <map>
#include <string>

int main() {
  std::map<std::string, int> m;

  // Operation: insert() (add key-value pair) - Time: O(log n); Space: O(1) extra
  m.insert({"alice", 3});

  // Operation: operator[] (access/insert by key) - Time: O(log n); Space: O(1) extra
  m["bob"] = 5;

  // Operation: find() (search by key) - Time: O(log n); Space: O(1) extra
  auto it = m.find("alice");

  // Operation: erase(key) (remove by key) - Time: O(log n); Space: O(1) extra
  m.erase("bob");

  // Operation: sequential iteration (in-order traversal) - Time: O(n); Space: O(1) extra
  std::cout << "map:";
  for (const auto& [k, v] : m) {
    std::cout << " " << k << "=" << v;
  }
  if (it != m.end()) {
    std::cout << " found=" << it->first << ":" << it->second;
  }
  std::cout << "\n";
  return 0;
}
