#include <iostream>
#include <vector>
#include <algorithm>   // sort
#include <functional>  // greater
using namespace std;

/***
    // sort(start, end) sorts the range [start, end) in ASCENDING order, O(n log n)
    - Vector: sort(v.begin(), v.end());
    - Array:  sort(arr, arr + n);     // arr is a pointer to the first element

    // Descending: pass greater<type>() as the 3rd argument
    - sort(v.begin(), v.end(), greater<int>());
    // greater<int>() is a FUNCTOR: an object that can be called like a function

    // Sorting part of a range: just pass different iterators
    - sort(v.begin(), v.begin() + 3);  // sorts only the first 3 elements

    // Pairs are sorted by first, then by second (by default)
***/

void printVec(vector<int> &v){
    for(int val : v){
        cout << val << " ";
    }
    cout << endl;
}

int main(){

    // ---------- Ascending ----------
    vector<int> v = {5, 2, 9, 1, 7};
    sort(v.begin(), v.end());
    cout << "Ascending: ";
    printVec(v);   // 1 2 5 7 9

    // ---------- Descending ----------
    sort(v.begin(), v.end(), greater<int>());
    cout << "Descending: ";
    printVec(v);   // 9 7 5 2 1

    // ---------- Sorting a plain array ----------
    int arr[] = {4, 3, 8, 1};
    int n = 4;
    sort(arr, arr + n);
    cout << "Array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;  // 1 3 4 8

    // ---------- Sorting part of a vector ----------
    vector<int> part = {9, 8, 7, 6, 5};
    sort(part.begin(), part.begin() + 3);   // only idx 0, 1, 2
    cout << "First 3 sorted: ";
    printVec(part);   // 7 8 9 6 5

    // ---------- Sorting pairs (default) ----------
    vector<pair<int, int>> pv = {{3, 1}, {1, 9}, {3, 0}, {2, 5}};
    sort(pv.begin(), pv.end());
    cout << "Pairs: ";
    for(auto p : pv){
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;  // (1, 9) (2, 5) (3, 0) (3, 1)

    return 0;
}
