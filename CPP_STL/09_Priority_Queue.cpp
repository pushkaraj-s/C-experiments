#include <iostream>
#include <queue>       // priority_queue
#include <vector>
#include <functional>  // greater
using namespace std;

/***
    // priority_queue: always gives the element with the HIGHEST priority first
    // - By default the LARGEST element is on top (max-heap)
    // - Built on a heap, stored inside a vector

    // Functions used with priority_queue
    - push(x) and emplace(x)  // Add, O(log n)
    - pop()                   // Remove the top element, O(log n)
    - top()                   // Look at the top element, O(1)
    - size(), empty()

    // Max-heap (default):  priority_queue<int> pq;
    // Min-heap:            priority_queue<int, vector<int>, greater<int>> pq;
    //                      <type, underlying container, comparator>

    // No iterators: read with top() and remove with pop() until empty()
    // Used in Dijkstra, "K largest/smallest" problems, merging sorted lists
***/

int main(){

    // ---------- Max-heap (default) ----------
    priority_queue<int> maxHeap;
    maxHeap.push(5);
    maxHeap.push(1);
    maxHeap.push(8);
    maxHeap.emplace(3);

    cout << "Max-heap top: " << maxHeap.top() << endl;   // 8

    cout << "Max-heap: ";
    while(!maxHeap.empty()){
        cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    cout << endl;   // 8 5 3 1

    // ---------- Min-heap ----------
    // greater<int> flips the order, so the SMALLEST element is on top
    priority_queue<int, vector<int>, greater<int>> minHeap;
    minHeap.push(5);
    minHeap.push(1);
    minHeap.push(8);
    minHeap.emplace(3);

    cout << "Min-heap top: " << minHeap.top() << endl;   // 1

    cout << "Min-heap: ";
    while(!minHeap.empty()){
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << endl;   // 1 3 5 8

    return 0;
}
