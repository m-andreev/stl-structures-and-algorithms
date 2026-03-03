// Structure type: algorithms demo (not a data structure)
#include <algorithm>
#include <cctype>
#include <iostream>
#include <numeric>
#include <string>
#include <vector>

int main() {
  std::vector<int> v = {5, 1, 4, 2, 3};

  // Operation: sort() (ascending order) - Time: O(n log n); Space: O(log n) extra
  std::sort(v.begin(), v.end());

  // Operation: binary_search() (requires sorted range) - Time: O(log n); Space: O(1) extra
  bool has3 = std::binary_search(v.begin(), v.end(), 3);

  // Operation: find() (linear search by value) - Time: O(n); Space: O(1) extra
  auto it = std::find(v.begin(), v.end(), 4);

  // Operation: reverse() (reverse range in place) - Time: O(n); Space: O(1) extra
  std::reverse(v.begin(), v.end());

  // Operation: transform() (apply function to each element) - Time: O(n); Space: O(1) extra
  std::transform(v.begin(), v.end(), v.begin(), [](int x) { return x * 2; });

  // Operation: accumulate() (sum over range) - Time: O(n); Space: O(1) extra
  int sum = std::accumulate(v.begin(), v.end(), 0);

  // Operation: for_each() (apply side-effect to each element) - Time: O(n); Space: O(1) extra
  std::for_each(v.begin(), v.end(), [](int& x) { x += 1; });

  // Operation: count_if() (count elements matching predicate) - Time: O(n); Space: O(1) extra
  int evens = std::count_if(v.begin(), v.end(), [](int x) { return (x % 2) == 0; });

  // Operation: sort() (ascending order) - Time: O(n log n); Space: O(log n) extra
  std::sort(v.begin(), v.end());

  // Operation: lower_bound() (first element >= value, requires sorted range) - Time: O(log n); Space: O(1) extra
  auto lb = std::lower_bound(v.begin(), v.end(), 6);

  // Operation: minmax_element() (find min and max) - Time: O(n); Space: O(1) extra
  auto mm = std::minmax_element(v.begin(), v.end());

  // Operation: remove_if() + erase() (erase-remove idiom) - Time: O(n); Space: O(1) extra
  v.erase(std::remove_if(v.begin(), v.end(), [](int x) { return x < 5; }), v.end());

  std::string s = "stl";
  // Operation: transform() with toupper (uppercase each char) - Time: O(n); Space: O(1) extra
  std::transform(s.begin(), s.end(), s.begin(), [](unsigned char c) {
    return static_cast<char>(std::toupper(c));
  });

  std::cout << "algorithms has3=" << has3 << " sum=" << sum
            << " evens=" << evens;
  if (it != v.end()) {
    std::cout << " found=" << *it;
  }
  if (lb != v.end()) {
    std::cout << " lb=" << *lb;
  }
  if (mm.first != v.end()) {
    std::cout << " min=" << *mm.first << " max=" << *mm.second;
  }
  std::cout << " s=" << s << "\n";
  return 0;
}
