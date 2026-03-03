// Structure type: sequence container (singly linked list)
#include <algorithm>
#include <forward_list>
#include <iostream>
#include <iterator>

int main() {
  std::forward_list<int> fl = {3, 1, 4, 1, 5};

  // Operation: push_front() (insert at front) - Time: O(1); Space: O(1) extra
  fl.push_front(9);

  // Operation: insert_after() (insert after iterator) - Time: O(1); Space: O(1) extra
  auto it = fl.begin();
  fl.insert_after(it, 2);

  // Operation: erase_after() (remove after iterator) - Time: O(1); Space: O(1) extra
  fl.erase_after(it);

  // Operation: remove(value) (remove all matching values) - Time: O(n); Space: O(1) extra
  fl.remove(1);

  // Operation: find() (linear search by value) - Time: O(n); Space: O(1) extra
  auto found = std::find(fl.begin(), fl.end(), 4);

  // Operation: forward_list::sort() (merge sort by value) - Time: O(n log n); Space: O(1) extra
  fl.sort();

  // Operation: std::advance() (move iterator forward by 1) - Time: O(n); Space: O(1) extra
  auto it2 = fl.begin();
  if (it2 != fl.end()) {
    std::advance(it2, 1);
  }

  std::cout << "forward_list";
  if (found != fl.end()) {
    std::cout << " found=" << *found;
  }
  std::cout << "\n";
  return 0;
}
