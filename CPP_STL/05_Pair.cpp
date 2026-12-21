#include <iostream>
#include <vector>
#include <utility>  // pair
#include <string>
using namespace std;

/***
    // pair: stores 2 values together, which can be of different types
    - pair<type1, type2> p = {value1, value2};
    - make_pair(value1, value2)   // Older way to create a pair
    - p.first and p.second        // Access the 2 values

    // Used a lot in DSA:
    // (value, index), (distance, node) in Dijkstra, (x, y) points, edges (u, v)

    // Pairs compare by first; if first is equal, then by second
    // So sorting a vector of pairs sorts by first, then by second
***/

int main(){

    // ---------- Creating pairs ----------
    pair<int, int> p1 = {1, 5};
    pair<string, int> p2 = {"Pushkaraj", 25};
    pair<int, char> p3 = make_pair(3, 'c');

    cout << "p1: " << p1.first << ", " << p1.second << endl;   // 1, 5
    cout << "p2: " << p2.first << ", " << p2.second << endl;   // Pushkaraj, 25
    cout << "p3: " << p3.first << ", " << p3.second << endl;   // 3, c

    // ---------- Changing values ----------
    p1.second = 50;
    cout << "p1 after p1.second = 50: " << p1.first << ", " << p1.second << endl;

    // ---------- Nested pair ----------
    // A pair inside a pair, to store 3 values
    pair<int, pair<int, int>> p4 = {1, {2, 3}};
    cout << "p4: " << p4.first << ", " << p4.second.first << ", " << p4.second.second << endl;

    // ---------- Comparing pairs ----------
    // First values are equal (1), so the second values decide: 5 < 7
    cout << "(1, 5) < (1, 7): " << (make_pair(1, 5) < make_pair(1, 7)) << endl;   // 1

    // ---------- Vector of pairs ----------
    vector<pair<int, int>> vec = {{1, 2}, {3, 4}, {5, 6}};

    cout << "Vector of pairs: ";
    for(auto p : vec){
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    return 0;
}
