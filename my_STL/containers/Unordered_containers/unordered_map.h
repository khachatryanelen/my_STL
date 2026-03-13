#ifndef UNORDERED_MAP
#define UNORDERED_MAP

#include <iostream>
#include <stdexcept>
#include <utility>
#include <vector>
#include <list>

namespace my_STL {

template <typename K, typename V >
class unordered_map {
private:
    std::size_t sz=0;
    std::size_t cap=16;
    double lFactor=0.7;
    std::vector<std::list<std::pair<K,V>>> table;

public:
    unordered_map(){
        table.resize(cap);
    }
    ~unordered_map(){
        table.clear();
    }

    void insert(const K& key,const V& value){
        std::size_t index=hash(key);
        for(auto& p : table[index]){
            if(p.first==key){
                p.second=value;
                return;
            }
        }
        table[index].push_back(std::make_pair(key,value));
        ++sz;
        if(cap*lFactor<sz){
            rehash(cap*2);
        }
    }

    void remove(const K& key){
        std::size_t index=hash(key);
        auto& bucket =table[index];
        for(auto it=bucket.begin();it!=bucket.end();++it){
            if(it->first==key){
                bucket.erase(it);
                sz--;
                return;
            }
        }
    }

    V* find(const K& key){
        std::size_t index=hash(key);
        auto& bucket =table[index];
        for(auto it=bucket.begin();it!=bucket.end();++it){
            if(it->first==key){
                return &(it->second);
            }
        }
        return nullptr;
    }

    V get(const K& key){
        V* result = find(key);
        if(result == nullptr)
            throw std::runtime_error("Key not found");

        return *result;
    }

    V& operator[](const K& key){
        V* result = find(key);

        if(result != nullptr)
            return *result;

        insert(key, V());
        return *find(key);
    }



private:
    void rehash(std::size_t newSize){
        std::vector<std::list<std::pair<K,V>>> newTable(newSize);
        cap=newSize;

        for(auto& bucket : table){
            for(auto& p : bucket ){
                std::size_t index=hash(p.first);
                newTable[index].push_back(p);
            }
        }

        table=std::move(newTable);

    }
    std::size_t hash(std::size_t ind){
        std::size_t index=ind%(cap);
        return index;
    }
    std::size_t hash(std::string str){

        std::size_t index=0;
        for(char c : str)
            index+=static_cast<unsigned char>(c);
        return index%(cap);
    }


};
}

#endif //UNORDERED_MAP