// Structure type: fixed-size bitset (bit container / bitmask)
#include <bitset>
#include <iostream>

int main() {
  std::bitset<8> bits("10110010");

  // Operation: test() (check bit at position) - Time: O(1); Space: O(1) extra
  bool b0 = bits.test(0);

  // Operation: set(pos) (set bit to 1) - Time: O(1); Space: O(1) extra
  bits.set(1);

  // Operation: reset(pos) (set bit to 0) - Time: O(1); Space: O(1) extra
  bits.reset(2);

  // Operation: flip() (invert all bits) - Time: O(n) over number of bits; Space: O(1) extra
  bits.flip();

  // Operation: count() (count set bits) - Time: O(n) over number of bits; Space: O(1) extra
  std::size_t ones = bits.count();

  // Operation: bitwise AND (combine with mask) - Time: O(n) over number of bits; Space: O(n) for result
  std::bitset<8> mask("11110000");
  std::bitset<8> anded = bits & mask;

  std::cout << "bitset b0=" << b0 << " ones=" << ones
            << " anded=" << anded << "\n";
  return 0;
}
