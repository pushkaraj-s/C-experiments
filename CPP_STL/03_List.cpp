#include <iostream>
#include <list>
using namespace std;

/***
    // list: a doubly linked list
    // - Each element (node) stores its value plus pointers to the previous and next nodes
    // - Fast insert/remove at both ends, and in the middle once you have an iterator
    // - NO random access: l[2] does not compile, you must walk there with an iterator

       nullptr <- [0] <-> [1] <-> [2] <-> [3] -> nullptr
                  ^                        ^
               front()                   back()

    // Functions used with list
    - push_back() and push_front()       // Add at the end / at the start
    - emplace_back() and emplace_front() // Same, but build the element in-place
    - pop_back() and pop_front()         // Remove from the end / the start
    - front() and back()                 // First / last element
    - size(), empty(), clear(), insert(), erase(), begin(), end()  // Same as vector
***/

void printList(list<int> &l){
    for(int val : l){
        cout << val << " ";
    }
    cout << endl;
}

int main(){

    list<int> l = {2, 3};

    // ---------- push_front() and push_back() ----------
    l.push_front(1);    // 1 2 3
    l.push_back(4);     // 1 2 3 4
    cout << "After push_front(1), push_back(4): ";
    printList(l);

    // ---------- emplace_front() and emplace_back() ----------
    l.emplace_front(0); // 0 1 2 3 4
    l.emplace_back(5);  // 0 1 2 3 4 5
    cout << "After emplace_front(0), emplace_back(5): ";
    printList(l);

    // ---------- pop_front() and pop_back() ----------
    l.pop_front();      // removes 0
    l.pop_back();       // removes 5
    cout << "After pop_front, pop_back: ";
    printList(l);       // 1 2 3 4

    // ---------- front() and back() ----------
    cout << "Front: " << l.front() << ", Back: " << l.back() << endl;   // 1, 4

    // ---------- No random access ----------
    // l[1] does not compile for list; move an iterator forward instead
    auto it = l.begin();
    it++;   // now points to the 2nd element
    cout << "2nd element: " << *it << endl;   // 2

    // ---------- insert() and erase() in the middle ----------
    // Once you have an iterator, these are O(1) for list (no shifting like vector)
    l.insert(it, 100);  // insert before the 2nd element
    cout << "After insert 100 before 2nd element: ";
    printList(l);       // 1 100 2 3 4

    l.erase(it);        // it still points to 2, so 2 is removed
    cout << "After erase(it): ";
    printList(l);       // 1 100 3 4

    cout << "Size: " << l.size() << endl;   // 4

    return 0;
}
