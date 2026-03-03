// Structure type: unordered associative container with duplicates (hash multiset)
#include <iostream>
#include <unordered_set>

int main() {
  std::unordered_multiset<int> ums = {3, 1, 4, 1, 5};

  // Operation: insert() (add key, duplicates allowed) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  ums.insert(1);

  // Operation: find() (search by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  auto it = ums.find(1);

  // Operation: erase(value) (remove matching keys) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  ums.erase(1);

  // Operation: equal_range() (range of matching keys) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
  auto range = ums.equal_range(4);

  // Operation: sequential iteration (visit all elements) - Time: O(n); Space: O(1) extra
  std::cout << "unordered_multiset:";
  for (int x : ums) {
    std::cout << " " << x;
  }
  if (it != ums.end()) {
    std::cout << " found=" << *it;
  }
  if (range.first != ums.end()) {
    std::cout << " range_first=" << *range.first;
  }
  std::cout << "\n";
  return 0;
}
