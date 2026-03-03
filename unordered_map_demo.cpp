// Structure type: unordered associative container (hash map / hash table)
#include <iostream>
#include <string>
#include <unordered_map>

int main() {
  std::unordered_map<std::string, int> um;

  // Operation: insert() (add key-value pair) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  um.insert({"alice", 3});

  // Operation: operator[] (access/insert by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  um["bob"] = 5;

  // Operation: find() (search by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  auto it = um.find("alice");

  // Operation: erase(key) (remove by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  um.erase("bob");

  // Operation: sequential iteration (visit all elements) - Time: O(n); Space: O(1) extra
  std::cout << "unordered_map:";
  for (const auto& [k, v] : um) {
    std::cout << " " << k << "=" << v;
  }
  if (it != um.end()) {
    std::cout << " found=" << it->first << ":" << it->second;
  }
  std::cout << "\n";
  return 0;
}
