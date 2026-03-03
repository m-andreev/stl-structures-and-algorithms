// Structure type: sequence container (double-ended queue / deque)
#include <algorithm>
#include <deque>
#include <iostream>

int main() {
  std::deque<int> d = {3, 1, 4, 1, 5};

  // Operation: push_front() (insert at front) - Time: O(1) amortized, O(n) worst-case; Space: O(1) extra
  d.push_front(9);

  // Operation: push_back() (insert at back) - Time: O(1) amortized, O(n) worst-case; Space: O(1) extra
  d.push_back(2);

  // Operation: insert() (insert in the middle) - Time: O(n); Space: O(1) extra
  d.insert(d.begin() + 2, 6);

  // Operation: pop_front() (remove front element) - Time: O(1); Space: O(1) extra
  d.pop_front();

  // Operation: pop_back() (remove back element) - Time: O(1); Space: O(1) extra
  d.pop_back();

  // Operation: operator[] (random access by index, no bounds check) - Time: O(1); Space: O(1) extra
  int second = d[1];

  // Operation: find() (linear search by value) - Time: O(n); Space: O(1) extra
  auto it = std::find(d.begin(), d.end(), second);

  // Operation: sort() (ascending order) - Time: O(n log n); Space: O(log n) extra
  std::sort(d.begin(), d.end());

  std::cout << "deque size=" << d.size();
  if (it != d.end()) {
    std::cout << " found=" << *it;
  }
  std::cout << "\n";
  return 0;
}
