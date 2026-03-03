// Structure type: sequence container (fixed-size array)
#include <algorithm>
#include <array>
#include <iostream>
#include <numeric>

int main() {
  std::array<int, 5> a = {3, 1, 4, 1, 5};

  // Operation: operator[] (random access by index, no bounds check) - Time: O(1); Space: O(1) extra
  int first = a[0];

  // Operation: at() (bounds-checked access) - Time: O(1); Space: O(1) extra
  int second = a.at(1);

  // Operation: fill() (assign value to all elements) - Time: O(n); Space: O(1) extra
  std::array<int, 5> b;
  b.fill(7);

  // Operation: find() (linear search by value) - Time: O(n); Space: O(1) extra
  auto it = std::find(a.begin(), a.end(), 4);

  // Operation: sort() (ascending order) - Time: O(n log n); Space: O(log n) extra
  std::sort(a.begin(), a.end());

  // Operation: accumulate() (sum over range) - Time: O(n); Space: O(1) extra
  int sum = std::accumulate(a.begin(), a.end(), 0);

  std::cout << "array first=" << first << " second=" << second
            << " sum=" << sum;
  if (it != a.end()) {
    std::cout << " found=" << *it;
  }
  std::cout << "\n";
  return 0;
}
