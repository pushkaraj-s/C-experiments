#include <iostream>
#include <set>
#include <vector>
#include <algorithm>   // lower_bound, upper_bound for vectors
using namespace std;

/***
    // lower_bound and upper_bound: binary search for a position in SORTED data, O(log n)
    - lower_bound(x) // Iterator to the first element >= x
    - upper_bound(x) // Iterator to the first element >  x
    // If no such element exists, they return end()

    // For {10, 20, 30, 40}:
                  lower_bound(20)   upper_bound(20)
                        |                 |
                        v                 v
              [10]    [20]              [30]    [40]

    // How to call them
    - set:           s.lower_bound(x)                       // member function, O(log n)
    - sorted vector: lower_bound(v.begin(), v.end(), x)     // from <algorithm>
    // For a set, use the member function: the <algorithm> version is O(n) on sets

    // Subtracting begin() turns a vector iterator into an index
    // upper_bound(x) - lower_bound(x) == number of times x appears
***/

int main(){

    // ---------- On a set ----------
    set<int> nums = {10, 20, 30, 40};
    cout << "lower_bound(20): " << *nums.lower_bound(20) << endl;   // 20 (>= 20)
    cout << "upper_bound(20): " << *nums.upper_bound(20) << endl;   // 30 (>  20)
    cout << "lower_bound(25): " << *nums.lower_bound(25) << endl;   // 30

    // Always check for end() before using *
    if(nums.lower_bound(50) == nums.end()){
        cout << "lower_bound(50) is end(): no element >= 50" << endl;
    }

    // ---------- On a sorted vector ----------
    vector<int> v = {1, 2, 2, 2, 5, 7};
    auto lb = lower_bound(v.begin(), v.end(), 2);
    auto ub = upper_bound(v.begin(), v.end(), 2);

    cout << "First 2 at idx: " << (lb - v.begin()) << endl;           // 1
    cout << "First element > 2 at idx: " << (ub - v.begin()) << endl; // 4
    cout << "Number of 2s: " << (ub - lb) << endl;                    // 3

    return 0;
}
