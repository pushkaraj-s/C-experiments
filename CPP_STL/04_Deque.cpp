#include <iostream>
#include <deque>
using namespace std;

/***
    // deque: double-ended queue (pronounced "deck")
    // - Fast insert/remove at BOTH ends, O(1)
    // - Supports random access with [] and at(), like vector
    // - Stored in several fixed-size blocks, not one continuous block like vector

       push_front() / pop_front()             push_back() / pop_back()
                 <->  [10] [20] [30] [40]  <->

    // deque vs vector vs list
    //                    vector     deque     list
    // Add/remove front   O(n)       O(1)      O(1)
    // Add/remove back    O(1)       O(1)      O(1)
    // Random access []   Yes        Yes       No

    // Functions used with deque
    - push_back() and push_front()
    - emplace_back() and emplace_front()
    - pop_back() and pop_front()
    - front() and back()
    - [] and at()        // Random access
    - size(), empty(), clear(), insert(), erase(), begin(), end()
***/

void printDeque(deque<int> &dq){
    for(int val : dq){
        cout << val << " ";
    }
    cout << endl;
}

int main(){

    deque<int> dq = {20, 30};

    // ---------- push_front() and push_back() ----------
    dq.push_front(10);  // 10 20 30
    dq.push_back(40);   // 10 20 30 40
    cout << "Deque: ";
    printDeque(dq);

    // ---------- Random access ----------
    // Works on deque, unlike list
    cout << "dq[1]: " << dq[1] << ", dq.at(2): " << dq.at(2) << endl;   // 20, 30

    // ---------- front() and back() ----------
    cout << "Front: " << dq.front() << ", Back: " << dq.back() << endl; // 10, 40

    // ---------- pop_front() and pop_back() ----------
    dq.pop_front();     // removes 10
    dq.pop_back();      // removes 40
    cout << "After pop_front, pop_back: ";
    printDeque(dq);     // 20 30

    cout << "Size: " << dq.size() << endl;   // 2

    return 0;
}
