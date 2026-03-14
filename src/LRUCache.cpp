#include "LRUCache.h"
#include <iostream>

LRUCache::LRUCache(int capacity):capacity_(capacity){
    cacheMap_.reserve(capacity_);
}

int LRUCache::get(int key){
    auto it = cacheMap_.find(key);

    if(it==cacheMap_.end())
        return -1;

    auto listIt=it->second;

    cacheList_.splice(cacheList_.begin(),cacheList_,listIt);

    return listIt->second;
}

void LRUCache::put(int key,int value){
    auto it =cacheMap_.find(key);

    //if the key in the list
    if(it!=cacheMap_.end()){
        auto listIt=it->second;
        listIt->second=value;
        cacheList_.splice(cacheList_.begin(),cacheList_,listIt);
        return;
    }

    //if key not in the list 
    if(it==cacheMap_.end()){

        //if the list in full capacity
        if(cacheList_.size()==capacity_){
            int lrukey=cacheList_.back().first;
            cacheList_.pop_back();
            cacheMap_.erase(lrukey);
        }
        cacheList_.push_front({key,value});
        cacheMap_[key]=cacheList_.begin();

    }
}

void LRUCache::printCache()const{
    for(auto& item:cacheList_){
        cout<<"("<<item.first<<","<<item.second<<") ";
    }
    cout<<endl;
}