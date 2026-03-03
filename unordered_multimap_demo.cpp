// Structure type: unordered associative container with duplicates (hash multimap)
#include <iostream>
#include <string>
#include <unordered_map>

int main() {
  std::unordered_multimap<std::string, int> umm;

  // Operation: emplace() (add key-value pair, duplicates allowed) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  umm.emplace("alice", 3);
  umm.emplace("alice", 7);

  // Operation: find() (search by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  auto it = umm.find("alice");

  // Operation: erase(key) (remove all matching keys) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  umm.erase("alice");

  // Operation: insert() (add key-value pair, duplicates allowed) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  umm.insert({"bob", 5});

  // Operation: equal_range() (range of matching keys) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  auto range = umm.equal_range("bob");

  // Operation: sequential iteration (visit all elements) - Time: O(n); Space: O(1) extra
  std::cout << "unordered_multimap:";
  for (const auto& [k, v] : umm) {
    std::cout << " " << k << "=" << v;
  }
  if (it != umm.end()) {
    std::cout << " found=" << it->first << ":" << it->second;
  }
  if (range.first != umm.end()) {
    std::cout << " range_first=" << range.first->second;
  }
  std::cout << "\n";
  return 0;
}
