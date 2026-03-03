// Structure type: unordered associative container (hash map / hash table) with custom hash keying
#include <unordered_map>
#include <string>
#include <iostream>
#include <sstream>
#include <iomanip>

// Operation: fnv1a64 hash (deterministic, FNV-1a 64-bit) - Time: O(n); Space: O(1) extra
static uint64_t fnv1a64(const std::string& s) {
    uint64_t h = 1469598103934665603ULL;      // offset basis
    for (unsigned char c : s) {
        h ^= c;
        h *= 1099511628211ULL;               // FNV prime
    }
    return h;
}

// Operation: make_hash_key() (hash + hex encode) - Time: O(n) dominated by hashing; Space: O(1) extra
static std::string make_hash_key(const std::string& s) {
    uint64_t h = fnv1a64(s);
    std::ostringstream oss;
    oss << std::hex << std::setw(16) << std::setfill('0') << h; // 16 hex symbols
    return oss.str();
}

// Value stored in the map (keeps original text for collision checks)
struct Entry {
    std::string original;
    int value;
};

int main() {
    std::unordered_map<std::string, Entry> table;

    // Operation: make_hash_key() (hash + hex encode) - Time: O(n); Space: O(1) extra
    std::string name = "Petar";
    std::string key = make_hash_key(name);

    // Operation: operator[] (insert/assign by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    table[key] = Entry{name, 42};

    std::cout << "Name: " << name << "\n";
    std::cout << "Hash key: " << key << "\n";

    // Operation: make_hash_key() (hash + hex encode) - Time: O(n); Space: O(1) extra
    std::string query = "Petar";
    std::string qkey = make_hash_key(query);

    // Operation: find() (search by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    auto it = table.find(qkey);
    if (it != table.end()) {
        // Operation: string equality check (verify no hash collision) - Time: O(m); Space: O(1) extra
        if (it->second.original == query) {
            std::cout << "Found: " << it->second.original
                      << ", value=" << it->second.value << "\n";
        } else {
            std::cout << "Hash collision! Key matched, but original differs.\n";
        }
    } else {
        std::cout << "Not found.\n";
    }

    return 0;
}

/*
Output:
Name: Petar
Hash key: f013324756b89443
Found: Petar, value=42
*/
