#pragma once

#include <list>
#include <unordered_map>

using namespace std;


class LRUCache {
public:
    explicit LRUCache(int capacity);

    int get(int key);
    void put(int key, int value);
    void printCache() const;

private:
    int capacity_;

    list<pair<int, int>> cacheList_;
    unordered_map<int, list<pair<int, int>>::iterator> cacheMap_;

    void moveToFront(list<pair<int, int>>::iterator it);
};