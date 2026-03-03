// Structure type: stack (LIFO / FILO)
#include <iostream>
#include <stack>
#include <vector>

int main() {
  std::stack<int, std::vector<int>> st;

  // Operation: push() (push onto top) - Time: O(1) amortized; Space: O(1) extra
  st.push(3);
  st.push(1);
  st.push(4);

  // Operation: top() (peek top element) - Time: O(1); Space: O(1) extra
  int top = st.top();

  // Operation: pop() (remove top element) - Time: O(1) amortized; Space: O(1) extra
  st.pop();

  std::cout << "stack top=" << top << " size=" << st.size() << "\n";
  return 0;
}
