#include <iostream>
#include <vector>
using namespace std;

/***
    // Iterators: objects that point to elements inside a container
    // They work like pointers: *it gives the value, it++ moves to the next element

    - begin()  // Points to the FIRST element
    - end()    // Points ONE PAST the last element (not a real element, never dereference it)
    - rbegin() // Reverse begin: points to the LAST element
    - rend()   // Reverse end: points one BEFORE the first element

    // Where begin() and end() point in memory, for vector<int> vec = {1, 2, 3, 4, 5};

                                       vec.end()
                                           |
                                           v
          +-----+-----+-----+-----+-----+- - -+
          |  1  |  2  |  3  |  4  |  5  |     :   <- one past the last element,
          +-----+-----+-----+-----+-----+- - -+      not a real element
             ^                       ^
             |                       |
        vec.begin()            vec.end() - 1
           (it)               (last element)

    Forward:   begin() -> [1] [2] [3] [4] [5] <- end() is just after 5
    Reverse:   rend() is just before 1 -> [1] [2] [3] [4] [5] <- rbegin()

    // Why end() points ONE PAST the last element (and not at it)
    // - Loops are simple: for(it = begin(); it != end(); it++) stops right after the last element
    // - Empty container: begin() == end(), so the loop runs 0 times
    // - Counting: end() - begin() == size()
    // - "Not found": end() is never a real element, so find() can return it to mean "not found"
    // - Reading *end() is undefined behavior; use back() or *(end() - 1) for the last element

    // Algorithms like sort(), reverse(), find() take a range [begin, end)
    // So learning iterators is what lets you use the STL algorithms
***/

int main(){

    vector<int> vec = {1, 2, 3, 4, 5};

    // Forward iteration using iterators
    // vector<int>::iterator is the full type name
    cout << "Forward: ";
    for(vector<int>::iterator it = vec.begin(); it != vec.end(); it++){
        cout << *it << " ";     // *it gives the value at that position
    }
    cout << endl;

    // Reverse iteration using reverse iterators
    // it++ on a reverse iterator moves BACKWARDS through the vector
    cout << "Reverse: ";
    for(vector<int>::reverse_iterator it = vec.rbegin(); it != vec.rend(); it++){
        cout << *it << " ";
    }
    cout << endl;

    // auto lets the compiler figure out the iterator type for us
    cout << "Using auto: ";
    for(auto it = vec.begin(); it != vec.end(); it++){
        cout << *it << " ";
    }
    cout << endl;

    // Range based for loop: uses begin() and end() behind the scenes
    cout << "Range for: ";
    for(int val : vec){
        cout << val << " ";
    }
    cout << endl;

    // Iterators support arithmetic on vectors (random access)
    auto it = vec.begin() + 2;  // points to idx 2
    cout << "vec.begin() + 2 points to: " << *it << endl;

    // Changing values through an iterator
    *it = 30;
    cout << "After *it = 30, vec[2]: " << vec[2] << endl;

    // ---------- Where end() points ----------
    // end() is one past the last element, so step back 1 to reach the last element
    cout << "*(vec.end() - 1): " << *(vec.end() - 1) << endl;           // 5
    cout << "vec.end() - vec.begin(): " << vec.end() - vec.begin() << endl;  // 5 == size()

    // For an empty vector, begin() and end() are the same position
    vector<int> empty;
    cout << "Empty vector, begin() == end(): " << (empty.begin() == empty.end()) << endl;  // 1

    return 0;
}
