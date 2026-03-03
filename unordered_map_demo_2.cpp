// Structure type: unordered associative container (hash map / hash table)
#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

int main() {
    std::unordered_map<std::string, int> mp;

    // ===== Performance setup (optional) =====
    // Operation: reserve(N) (pre-allocate buckets) - Time: O(n) average, O(n) worst-case (rehash); Space: O(n) for buckets
    mp.reserve(1024);
    // Operation: max_load_factor() (set load factor threshold) - Time: O(1); Space: O(1) extra
    mp.max_load_factor(0.7f);

    // =========================
    // 1) INSERT / UPDATE
    // =========================

    // Operation: operator[] (access/insert by key, default-construct if missing) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    mp["alice"] += 1;
    mp["bob"] = 3;

    // Operation: emplace() (insert if missing) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    mp.emplace("carol", 7);

    // Operation: insert_or_assign() (insert or replace value) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    mp.insert_or_assign("bob", 10);

    // Operation: try_emplace() (construct value only if missing) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    mp.try_emplace("dave", 5);

    // =========================
    // 2) ACCESS / SEARCH
    // =========================

    // Operation: find() (search by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    if (auto it = mp.find("alice"); it != mp.end()) {
        std::cout << "alice = " << it->second << "\n";
    }

    // Operation: at() (bounds-checked access by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    try {
        std::cout << "bob = " << mp.at("bob") << "\n";
    } catch (...) {
        std::cout << "bob not found\n";
    }

    // Operation: count() (check key presence) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    if (mp.count("carol")) std::cout << "carol exists\n";

#if __cplusplus >= 202002L
    // Operation: contains() (C++20, check key presence) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    if (mp.contains("dave")) std::cout << "dave exists\n";
#endif

    // =========================
    // 3) ERASE
    // =========================

    // Operation: erase(key) (remove by key) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    mp.erase("carol");

    // Operation: erase(iterator) (remove by iterator) - Time: O(1) average, O(n) worst-case; Space: O(1) extra
    if (auto it = mp.find("dave"); it != mp.end()) {
        mp.erase(it);
    }

    // Operation: erase while iterating (manual filter) - Time: O(n) average, O(n^2) worst-case; Space: O(1) extra
    for (auto it = mp.begin(); it != mp.end(); ) {
        if (it->second < 5) it = mp.erase(it);   // erase returns next iterator
        else ++it;
    }

#if __cplusplus >= 202002L
    // Operation: std::erase_if (C++20, erase by predicate) - Time: O(n) average, O(n^2) worst-case; Space: O(1) extra
    std::erase_if(mp, [](const auto& kv) { return kv.second % 2 == 0; });
#endif

    // =========================
    // 4) "SORTING" (unordered_map is not ordered)
    // =========================
    // Approach: copy to a vector of pairs, then sort there.

    // Operation: copy to vector (materialize items) - Time: O(n); Space: O(n)
    std::vector<std::pair<std::string, int>> items(mp.begin(), mp.end());

    // Operation: sort by key (lexicographic) - Time: O(n log n); Space: O(log n) extra
    std::sort(items.begin(), items.end(),
              [](const auto& a, const auto& b) { return a.first < b.first; });

    // Operation: sort by value (descending) - Time: O(n log n); Space: O(log n) extra
    std::sort(items.begin(), items.end(),
              [](const auto& a, const auto& b) { return a.second > b.second; });

    // Operation: partial_sort() for top-K by value (K small) - Time: O(n log K); Space: O(1) extra
    const int K = 3;
    if (static_cast<int>(items.size()) > K) {
        std::partial_sort(items.begin(), items.begin() + K, items.end(),
                          [](const auto& a, const auto& b) { return a.second > b.second; });
        items.resize(K);
    }

    // Operation: sequential iteration over vector (visit all items) - Time: O(n); Space: O(1) extra
    for (const auto& [k, v] : items) {
        std::cout << k << " -> " << v << "\n";
    }

    // =========================
    // 5) SEARCH AFTER SORTING (on the vector)
    // =========================
    // If items is sorted by key, you can use binary search.

    // Operation: lower_bound() on sorted vector - Time: O(log n); Space: O(1) extra
    // Example:
    // auto it = std::lower_bound(items.begin(), items.end(),
    //     std::make_pair(std::string("bob"), 0),
    //     [](const auto& a, const auto& b) { return a.first < b.first; });

    return 0;
}
