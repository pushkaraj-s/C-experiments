#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

/***
    // Most algorithms live in <algorithm> and work on a range [start, end)

    - reverse(start, end)          // Reverse the range in place
    - next_permutation(start, end) // Rearrange into the next bigger order, false if already the largest
    - prev_permutation(start, end) // Rearrange into the next smaller order, false if already the smallest
    - min(a, b), max(a, b)         // Smaller / larger of 2 values
    - swap(a, b)                   // Exchange 2 values
    - min_element(start, end)      // ITERATOR to the smallest element, use * to get the value
    - max_element(start, end)      // ITERATOR to the largest element
    - binary_search(start, end, x) // true if x is in the range, range MUST be sorted, O(log n)

    // Set-bit counting (number of 1s in binary). These are GCC/clang built-ins:
    - __builtin_popcount(x)        // for unsigned int / int
    - __builtin_popcountll(x)      // for long long
***/

void printVec(vector<int> &v){
    for(int val : v){
        cout << val << " ";
    }
    cout << endl;
}

int main(){

    vector<int> v = {3, 1, 4, 1, 5};

    // ---------- reverse ----------
    reverse(v.begin(), v.end());
    cout << "Reversed: ";
    printVec(v);   // 5 1 4 1 3

    string s = "hello";
    reverse(s.begin(), s.end());
    cout << "Reversed string: " << s << endl;   // olleh

    // ---------- next_permutation ----------
    // Start from the smallest (sorted) order to list ALL permutations
    string p = "abc";
    cout << "All permutations of abc: ";
    do{
        cout << p << " ";
    } while(next_permutation(p.begin(), p.end()));
    cout << endl;   // abc acb bac bca cab cba

    // ---------- prev_permutation ----------
    string q = "bca";
    prev_permutation(q.begin(), q.end());
    cout << "Previous permutation of bca: " << q << endl;   // bac

    // ---------- min, max, swap ----------
    int a = 10, b = 20;
    cout << "min(10, 20): " << min(a, b) << ", max(10, 20): " << max(a, b) << endl;
    swap(a, b);
    cout << "After swap, a: " << a << ", b: " << b << endl;

    // ---------- min_element, max_element ----------
    vector<int> nums = {7, 2, 9, 4};
    cout << "Min element: " << *min_element(nums.begin(), nums.end()) << endl;  // 2
    cout << "Max element: " << *max_element(nums.begin(), nums.end()) << endl;  // 9

    // Index of the max element
    int idx = max_element(nums.begin(), nums.end()) - nums.begin();
    cout << "Max element is at idx: " << idx << endl;   // 2

    // ---------- binary_search ----------
    sort(nums.begin(), nums.end());   // must be sorted first: 2 4 7 9
    cout << "binary_search 7: " << binary_search(nums.begin(), nums.end(), 7) << endl;   // 1
    cout << "binary_search 5: " << binary_search(nums.begin(), nums.end(), 5) << endl;   // 0

    // ---------- Set bits ----------
    int x = 15;               // binary 1111
    long long y = 1LL << 40;  // a single 1 bit at position 40
    cout << "Set bits in 15: " << __builtin_popcount(x) << endl;      // 4
    cout << "Set bits in 2^40: " << __builtin_popcountll(y) << endl;  // 1

    return 0;
}
