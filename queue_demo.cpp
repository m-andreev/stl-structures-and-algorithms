// Structure type: queue (FIFO / LILO)
#include <iostream>
#include <queue>

int main() {
  std::queue<int> q;

  // Operation: push() (enqueue at back) - Time: O(1) amortized; Space: O(1) extra
  q.push(3);
  q.push(1);
  q.push(4);

  // Operation: front() (peek front element) - Time: O(1); Space: O(1) extra
  int front = q.front();

  // Operation: back() (peek back element) - Time: O(1); Space: O(1) extra
  int back = q.back();

  // Operation: pop() (dequeue from front) - Time: O(1) amortized; Space: O(1) extra
  q.pop();

  std::cout << "queue front=" << front << " back=" << back
            << " size=" << q.size() << "\n";
  return 0;
}
