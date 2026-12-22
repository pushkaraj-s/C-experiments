#include <iostream>
#include <queue>
using namespace std;

/***
    // queue: FIFO (First In, First Out), like a line at a counter
    // Add at the BACK, remove from the FRONT

       pop() <-  [1] [2] [3]  <- push()
                  ^       ^
               front()  back()

    // Functions used with queue (all O(1))
    - push(x) and emplace(x)  // Add at the back
    - pop()                   // Remove from the front (returns nothing)
    - front()                 // Look at the front element
    - back()                  // Look at the back element
    - size(), empty()
    - swap(other)             // Exchange contents with another queue, O(1)

    // No iterators: you can't loop with for(x : q) or use q[i]
    // Calling front(), back() or pop() on an EMPTY queue is undefined behavior
    // Used in BFS (Breadth First Search) on trees and graphs
***/

int main(){

    queue<int> q;

    // ---------- push() and emplace() ----------
    q.push(1);
    q.push(2);
    q.emplace(3);

    // ---------- front(), back() and size() ----------
    cout << "Front: " << q.front() << ", Back: " << q.back() << endl;   // 1, 3
    cout << "Size: " << q.size() << endl;                               // 3

    // ---------- pop() until empty() ----------
    cout << "Queue (front to back): ";
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;   // 1 2 3

    // ---------- swap() ----------
    // Exchanges the whole contents of 2 queues in O(1) (no elements are copied)
    queue<int> a, b;
    a.push(10);
    b.push(20);
    b.push(30);
    a.swap(b);
    cout << "After swap, a.size(): " << a.size() << ", a.front(): " << a.front() << endl;   // 2, 20

    // Trick: queue has no clear(), so swap with a new empty queue to clear it
    queue<int>().swap(a);
    cout << "After clearing with swap, a.size(): " << a.size() << endl;   // 0

    return 0;
}
