#include <iostream>
#include <vector>
#include <algorithm>   // sort
#include <cstdlib>     // abs
using namespace std;

/***
    // Custom comparator: your own rule for sorting
    // It is a function that takes 2 elements (a, b)
    // and returns true if a should come BEFORE b

    - sort(v.begin(), v.end(), myCompare);   // pass the function name, no ()

    // Rules
    // - Return false when a and b are equal, so never use <= or >= inside it
    //   (breaking this rule can crash sort or give wrong results)
    // - Take parameters by const reference for big objects: (const pair<int,int> &a, ...)

    // A comparator can also be written inline as a lambda:
    - sort(v.begin(), v.end(), [](int a, int b){ return a > b; });
***/

void printPairs(vector<pair<int, int>> &v){
    for(auto p : v){
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;
}

// Sort pairs by second value in ascending order
bool compareBySecond(pair<int, int> a, pair<int, int> b){
    return a.second < b.second;
}

// Sort pairs by second ascending; if they tie, by first descending
bool compareSecondThenFirstDesc(pair<int, int> a, pair<int, int> b){
    if(a.second != b.second){
        return a.second < b.second;
    }
    return a.first > b.first;
}

int main(){

    vector<pair<int, int>> pv = {{3, 1}, {2, 3}, {1, 2}, {5, 1}};

    // ---------- Sort by second ----------
    sort(pv.begin(), pv.end(), compareBySecond);
    cout << "By second: ";
    printPairs(pv);   // second values in order 1 1 2 3; the two 1s may be in either order

    // ---------- Sort by second, ties broken by first descending ----------
    sort(pv.begin(), pv.end(), compareSecondThenFirstDesc);
    cout << "By second, then first desc: ";
    printPairs(pv);   // (5, 1) (3, 1) (1, 2) (2, 3)

    // ---------- Lambda comparator ----------
    sort(pv.begin(), pv.end(), [](pair<int, int> a, pair<int, int> b){
        return a.first > b.first;   // first descending
    });
    cout << "Lambda, first desc: ";
    printPairs(pv);   // (5, 1) (3, 1) (2, 3) (1, 2)

    // ---------- Lambda on ints: sort by absolute value ----------
    vector<int> v = {-5, 2, -1, 4};
    sort(v.begin(), v.end(), [](int a, int b){
        return abs(a) < abs(b);
    });
    cout << "By absolute value: ";
    for(int val : v){
        cout << val << " ";
    }
    cout << endl;   // -1 2 4 -5

    return 0;
}
