#include <iostream>
#include <vector>
using namespace std;

/***
    // vector: a dynamic array that grows and shrinks automatically
    // - Normal array: size is fixed when you create it (int arr[5])
    // - vector: size can change at runtime, memory is managed for you
    // - Elements sit next to each other in memory, so v[i] access is O(1)

    // Ways to create a vector
    - vector<int> v;               // Empty, size == 0
    - vector<int> v = {1, 2, 3};   // Initializer list, size == 3
    - vector<int> v(size, value);  // size elements, all equal to value
    - vector<int> v2(v1);          // Copy of another vector

    // Functions used with vectors (and most other containers)
    - size()         // Number of elements currently stored
    - capacity()     // Number of elements it can hold before it must grow
    - push_back(x)   // Add x at the end, O(1) on average
    - emplace_back() // Like push_back, but builds the element in-place
    - pop_back()     // Remove the last element
    - [] and at()    // Access by index. at() checks bounds, [] does not
    - front()        // First element
    - back()         // Last element
    - erase()        // Remove element(s) at an iterator position or range
    - insert()       // Add element(s) before an iterator position
    - clear()        // Remove all elements, size becomes 0
    - empty()        // true if size == 0
***/

void printVec(vector<int> &v){
    for(int val : v){
        cout << val << " ";
    }
    cout << endl;
}

int main(){

    // ---------- Creating vectors ----------

    // Empty vector, initially size == 0
    vector<int> vec1;

    // Initializer list: created with these 5 elements, size == 5
    vector<int> vec2 = {1, 2, 3, 4, 5};

    // vector<int> vec(size, value)
    // Created with 3 elements, all with value 10
    // Ex. Used in Dynamic Programming for tabulation tables like DP[]
    vector<int> vec3(3, 10);

    // Copy another vector into a new vector
    vector<int> vec4(vec2);

    cout << "vec1 size: " << vec1.size() << endl;   // 0
    cout << "vec2: ";
    printVec(vec2);   // 1 2 3 4 5
    cout << "vec3: ";
    printVec(vec3);   // 10 10 10
    cout << "vec4 (copy of vec2): ";
    printVec(vec4);   // 1 2 3 4 5

    // ---------- push_back() and pop_back() ----------
    vector<int> vec;

    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    vec.push_back(4);
    vec.push_back(5);
    cout << "After 5 push_back, size: " << vec.size() << endl;   // 5

    vec.pop_back();   // removes 5
    cout << "After pop_back, size: " << vec.size() << endl;     // 4

    // ---------- size() and capacity() ----------
    // size     = how many elements are stored
    // capacity = how much space is reserved
    // They are not guaranteed to be equal. When size reaches capacity,
    // the vector allocates a bigger block (usually double) and copies elements over
    cout << "Size: " << vec.size() << ", Capacity: " << vec.capacity() << endl;

    // ---------- emplace_back() ----------
    // An alternative to push_back()
    // push_back() takes an object that is already built, of the vector's type
    // emplace_back() takes constructor arguments and builds the object in-place
    // For ints they behave the same; the difference shows with objects,
    // Ex. vector of pairs: v.emplace_back(1, 2) instead of v.push_back({1, 2})
    vec.emplace_back(6);
    cout << "After emplace_back(6): ";
    printVec(vec);   // 1 2 3 4 6

    // ---------- [] and at() ----------
    // Both access by index
    // at() checks the index and throws an error if it is out of range
    // [] does not check, so a bad index is undefined behavior
    cout << "Val at idx 2: " << vec[2] << " or " << vec.at(2) << endl;   // 3

    // ---------- front() and back() ----------
    // Access the first and last elements
    cout << "Front: " << vec.front() << endl;   // 1
    cout << "Back: " << vec.back() << endl;     // 6

    // ---------- erase() ----------
    // Removes the element at the given iterator position
    // vec.begin() points to idx 0, so vec.begin() + 1 is idx 1
    vec.erase(vec.begin() + 1);
    cout << "After erase idx 1: ";
    printVec(vec);   // 1 3 4 6

    // erase() can also remove a range [start, end), end is not included
    // Ex. vec.erase(vec.begin(), vec.begin() + 2); removes idx 0 and 1

    // ---------- insert() ----------
    // Adds a value before the given iterator position
    vec.insert(vec.begin() + 1, 100);
    cout << "After insert 100 at idx 1: ";
    printVec(vec);   // 1 100 3 4 6

    // ---------- empty() ----------
    // Returns true (1) if the vector has no elements
    cout << "Is empty: " << vec.empty() << endl;   // 0

    // ---------- clear() ----------
    // Removes all elements, size becomes 0
    // Capacity usually stays the same (the memory is not freed)
    vec.clear();
    cout << "After clear, size: " << vec.size() << ", capacity: " << vec.capacity() << endl;
    cout << "Is empty: " << vec.empty() << endl;   // 1

    return 0;
}
