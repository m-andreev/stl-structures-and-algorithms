// Structure type: unordered associative container (hash set / hash table)
#include <iostream>
#include <unordered_set>

int main() {
  std::unordered_set<int> us = {3, 1, 4, 1, 5};

  // Operation: insert() (add key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  us.insert(9);

  // Operation: find() (search by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  auto it = us.find(4);

  // Operation: erase(value) (remove by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  us.erase(1);

  // Operation: sequential iteration (visit all elements) - Time: O(n); Space: O(1) extra
  std::cout << "unordered_set:";
  for (int x : us) {
    std::cout << " " << x;
  }
  if (it != us.end()) {
    std::cout << " found=" << *it;
  }
  std::cout << "\n";
  return 0;
}
