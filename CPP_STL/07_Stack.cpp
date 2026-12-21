#include <iostream>
#include <stack>
using namespace std;

/***
    // stack: LIFO (Last In, First Out), like a stack of plates
    // You can only add, look at, and remove the TOP element

            push() / pop()
                 |  ^
                 v  |
              |  3  |  <- top()
              |  2  |
              |  1  |
              +-----+

    // Functions used with stack (all O(1))
    - push(x) and emplace(x)  // Add on top
    - pop()                   // Remove the top element (returns nothing)
    - top()                   // Look at the top element
    - size(), empty()
    - swap(other)             // Swap contents with another stack

    // No iterators: you can't loop with for(x : s) or use s[i]
    // Read with top() and remove with pop() until empty()
    // Calling top() or pop() on an EMPTY stack is undefined behavior
***/

int main(){

    stack<int> s;

    // ---------- push() and emplace() ----------
    s.push(1);
    s.push(2);
    s.emplace(3);

    // ---------- top() and size() ----------
    cout << "Top: " << s.top() << ", Size: " << s.size() << endl;   // 3, 3

    // ---------- pop() until empty() ----------
    cout << "Stack (top to bottom): ";
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;   // 3 2 1

    // ---------- swap() ----------
    stack<int> a, b;
    a.push(10);
    b.push(20);
    b.push(30);
    a.swap(b);
    cout << "After swap, a.size(): " << a.size() << ", a.top(): " << a.top() << endl;   // 2, 30

    return 0;
}
