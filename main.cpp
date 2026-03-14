#include "LRUCache.h"

int main()
{
    LRUCache cache(2);

    cache.put(1,10);
    cache.printCache();

    cache.put(2,20);
    cache.printCache();

    cache.get(1);
    cache.printCache();

    cache.put(3,30);
    cache.printCache();

    return 0;
}