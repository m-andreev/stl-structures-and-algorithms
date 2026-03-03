// Structure type: priority queue (binary heap / max-heap)
#include <iostream>
#include <queue>
#include <vector>

int main() {
  std::priority_queue<int> pq;

  // Operation: push() (heap insert) - Time: O(log n); Space: O(1) extra
  pq.push(3);
  pq.push(1);
  pq.push(4);
  pq.push(1);
  pq.push(5);

  // Operation: top() (peek max element) - Time: O(1); Space: O(1) extra
  int top = pq.top();

  // Operation: pop() (remove max element) - Time: O(log n); Space: O(1) extra
  pq.pop();

  std::cout << "priority_queue top=" << top << " size=" << pq.size() << "\n";
  return 0;
}
