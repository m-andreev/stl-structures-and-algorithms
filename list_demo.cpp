// Structure type: sequence container (doubly linked list)
#include <algorithm>
#include <iostream>
#include <iterator>
#include <list>

int main() {
  std::list<int> lst = {3, 1, 4, 1, 5};

  // Operation: push_front() (insert at front) - Time: O(1); Space: O(1) extra
  lst.push_front(9);

  // Operation: push_back() (insert at back) - Time: O(1); Space: O(1) extra
  lst.push_back(2);

  // Operation: find() (linear search by value) - Time: O(n); Space: O(1) extra
  auto pos = std::find(lst.begin(), lst.end(), 4);

  // Operation: insert() at iterator (insert before position) - Time: O(1); Space: O(1) extra
  if (pos != lst.end()) {
    lst.insert(pos, 6);
  }

  // Operation: remove(value) (remove all matching values) - Time: O(n); Space: O(1) extra
  lst.remove(1);

  // Operation: pop_front() (remove front element) - Time: O(1); Space: O(1) extra
  lst.pop_front();

  // Operation: pop_back() (remove back element) - Time: O(1); Space: O(1) extra
  lst.pop_back();

  // Operation: list::sort() (merge sort by value) - Time: O(n log n); Space: O(1) extra
  lst.sort();

  // Operation: std::next() (advance by 2 positions) - Time: O(n); Space: O(1) extra
  if (lst.size() > 2) {
    auto it = std::next(lst.begin(), 2);
    std::cout << "third=" << *it << " ";
  }

  std::cout << "list size=" << lst.size() << "\n";
  return 0;
}
