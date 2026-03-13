#include <iostream>

// Sequential containers
#include "my_STL/containers/Sequence_containers/vector.h"
#include "my_STL/containers/Sequence_containers/list.h"
#include "my_STL/containers/Sequence_containers/forward_list.h"

// Adaptive containers
#include "my_STL/containers/Adaptive_containers/stack.h"

// Associative containers
#include "my_STL/containers/Associative_containers/tree.h"
#include "my_STL/containers/Associative_containers/set.h"

// Unordered containers
#include "my_STL/containers/Unordered_containers/unordered_map.h"

// Algorithms
#include "my_STL/algorithms/foreach.h"

// Sorting
#include "my_STL/sortings/bubbleSort.cpp"
#include "my_STL/sortings/mergeSort.cpp"
#include "my_STL/sortings/quickSort.cpp"

// Utilities
#include "my_STL/utilities/forward_iterator.h"
#include "my_STL/utilities/myVectorException.h"
#include "my_STL/utilities/my_shared_ptr.h"
#include "my_STL/utilities/my_unique_ptr.h"

int main() {
    // --- Vector test ---
    my_STL::Vector<int> v{4, 2, 5, 1};
    v.pushBack(3);
    std::cout << "Vector contents: ";
    for(int i = 0; i < v.getSize(); ++i) std::cout << v[i] << " ";
    std::cout << "\n";

    // --- Stack test ---
    my_STL::Stack<int> s;
    s.push(10); s.push(20);
    std::cout << "Stack top: " << s.top() << "\n";
    s.pop();
    std::cout << "Stack top after pop: " << s.top() << "\n";

    // --- List test ---
    my_STL::List<int> lst;
    lst.pushFront(100); lst.pushFront(200);
    std::cout << "List contents: ";
    for(auto it = lst.begin(); it != lst.end(); ++it) std::cout << *it << " ";
    std::cout << "\n";

    // --- Tree test ---
    my_STL::Tree<int> t;   // <-- Capitalized

    // --- Set test ---
    my_STL::Set<int> mySet;  // <-- Capitalized

    // --- Unordered Map test ---
    my_STL::unordered_map<int, std::string> umap;
    umap.insert(1, "one");  // <-- Pass two arguments
    umap.insert(2, "two");  // <-- Pass two arguments
    std::cout << "Unordered map values: ";
    // If your unordered_map doesn't have operator[], use get() instead:
    for(int key = 1; key <= 2; ++key) std::cout << umap.get(key) << " ";
    std::cout << "\n";

    // --- my_foreach test ---
    std::cout << "Using my_foreach on Vector: ";
    // Use iterators, not integers
    my_STL::my_foreach(v.begin(), v.end(), [](int x){ std::cout << x << " "; });
    std::cout << "\n";


    return 0;
}