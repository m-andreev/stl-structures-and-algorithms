// Structure type: sequence container (dynamic array)
#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

int main() {
  std::vector<int> v = {3, 1, 4, 1, 5};

  // Operation: push_back() (append to end) - Time: O(1) amortized, O(n) worst-case (reallocation); Space: O(1) extra
  v.push_back(9);

  // Operation: insert() (insert in the middle) - Time: O(n); Space: O(1) extra
  v.insert(v.begin() + 2, 6);

  // Operation: erase() (remove from the middle) - Time: O(n); Space: O(1) extra
  v.erase(v.begin() + 1);

  // Operation: pop_back() (remove last element) - Time: O(1); Space: O(1) extra
  v.pop_back();

  // Operation: operator[] (random access by index, no bounds check) - Time: O(1); Space: O(1) extra
  int first = v[0];

  // Operation: sort() (ascending order) - Time: O(n log n); Space: O(log n) extra
  std::sort(v.begin(), v.end());

  // Operation: find() (linear search by value) - Time: O(n); Space: O(1) extra
  auto it = std::find(v.begin(), v.end(), first);

  // Operation: accumulate() (sum over range) - Time: O(n); Space: O(1) extra
  int sum = std::accumulate(v.begin(), v.end(), 0);

  std::cout << "vector size=" << v.size() << " sum=" << sum;
  if (it != v.end()) {
    std::cout << " found=" << *it;
  }
  std::cout << "\n";
  return 0;
}
