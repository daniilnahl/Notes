/*
(Least Recently Used Cache) LRU Cache - discards the least recently used items first.
*/
#include <unordered_map>
#include <list>
#include <iterator>
#include <utility>

using namespace std;

class LRUCache {
    unordered_map<int, pair<int, list<int>::iterator>> cache;
    list<int> table;
    int cap;

    void move_to_back(int key) {
        table.erase(cache[key].second);
        table.push_back(key);
        cache[key].second = prev(table.end());
    }

public:
    LRUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        move_to_back(key);
        return cache[key].first;
    }

    void put(int key, int value) {
        if (cap == 0) return;

        if (cache.find(key) != cache.end()) {
            cache[key].first = value;
            move_to_back(key);
        } else {
            if ((int)cache.size() == cap) {
                int lru = table.front();
                table.pop_front();
                cache.erase(lru);
            }
            int lvalue = rvalue;
            table.push_back(key);
            cache[key] = {value, prev(table.end())};
        }
    }
};

int main() {
    // Add a quick local test if helpful
    return 0;
}
