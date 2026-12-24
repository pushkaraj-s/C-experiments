#include <iostream>
#include <set>             // multiset
#include <unordered_set>
using namespace std;

/***
    // multiset: like set, but DUPLICATES are allowed (still sorted)
    // - O(log n) operations
    // - erase(x) removes ALL copies of x
    // - erase(ms.find(x)) removes just ONE copy

    // unordered_set: unique values, NOT sorted, uses a hash table
    // - insert, erase, find, count: O(1) on average, O(n) in the worst case
    // - No lower_bound / upper_bound (there is no order)

    //                 set         multiset    unordered_set
    // Duplicates      No          Yes         No
    // Sorted          Yes         Yes         No
    // Lookup          O(log n)    O(log n)    O(1) average
    // Built on        Tree        Tree        Hash table
***/

int main(){

    // ---------- multiset ----------
    multiset<int> ms = {4, 1, 4, 2, 4};

    cout << "Multiset: ";
    for(int val : ms){
        cout << val << " ";
    }
    cout << endl;   // 1 2 4 4 4

    cout << "count(4): " << ms.count(4) << endl;   // 3

    ms.erase(ms.find(4));   // remove only ONE 4
    cout << "After removing one 4, count(4): " << ms.count(4) << endl;   // 2

    ms.erase(4);            // remove ALL 4s
    cout << "After erase(4), count(4): " << ms.count(4) << endl;         // 0

    // ---------- unordered_set ----------
    unordered_set<int> us = {3, 1, 4, 1, 5};   // duplicate 1 ignored

    cout << "Unordered set (no fixed order): ";
    for(int val : us){
        cout << val << " ";
    }
    cout << endl;

    cout << "Size: " << us.size() << endl;          // 4
    cout << "Contains 4: " << us.count(4) << endl;  // 1

    // Classic use: fast "have I seen this before?" check
    int arr[] = {2, 7, 2, 9, 7};
    unordered_set<int> seen;
    cout << "Duplicates in array: ";
    for(int x : arr){
        if(seen.count(x)){
            cout << x << " ";
        }
        seen.insert(x);
    }
    cout << endl;   // 2 7

    return 0;
}
