#ifndef PAIR_H
#define PAIR_H

namespace my_STL {

template <typename T1,typename T2>
struct Pair{
    T1 first;
    T2 second;

    Pair(): first(nullptr), second(nullptr){}
    Pair(T1 f,T2 s): first(f), second(s){}

};
}

#endif //PAIR_H