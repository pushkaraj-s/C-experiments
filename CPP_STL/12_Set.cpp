#include <iostream>
#include <set>
using namespace std;

/***
    // set: stores UNIQUE values in SORTED order
    // - Built on a balanced binary search tree
    // - Inserting a value that already exists does nothing

    // Functions used with set (all O(log n))
    - insert(x) and emplace(x)
    - count(x)      // 1 if x exists, 0 if not
    - erase(x)      // Remove x
    - find(x)       // Iterator to x, or end() if not found
    - size(), empty(), clear(), begin(), end()

    // Used to remove duplicates and keep values sorted at the same time
***/

int main(){

    set<int> s;

    // ---------- insert() and emplace() ----------
    s.insert(5);
    s.insert(1);
    s.insert(3);
    s.insert(5);   // duplicate, ignored
    s.emplace(3);  // duplicate, ignored

    cout << "Set: ";
    for(int val : s){
        cout << val << " ";
    }
    cout << endl;   // 1 3 5 (sorted, unique)

    cout << "Size: " << s.size() << endl;   // 3

    // ---------- count() ----------
    cout << "count(3): " << s.count(3) << ", count(4): " << s.count(4) << endl;   // 1, 0

    // ---------- find() ----------
    if(s.find(5) != s.end()){
        cout << "5 found" << endl;
    }

    // ---------- erase() ----------
    s.erase(3);
    cout << "After erase(3), find(3) == end(): " << (s.find(3) == s.end()) << endl;   // 1

    return 0;
}
