#include <iostream>
#include <map>            // map and multimap
#include <unordered_map>
#include <string>
using namespace std;

/***
    // multimap: like map, but the SAME key can appear multiple times
    // - Keys stay sorted, O(log n) operations
    // - No [] operator (a key may have many values), use insert() / emplace()
    // - erase(key) removes ALL entries with that key
    // - To remove just one, erase an iterator: mm.erase(mm.find(key))

    // unordered_map: like map, but uses a HASH TABLE
    // - Keys are unique but NOT sorted (order looks random)
    // - insert, erase, find: O(1) on average, O(n) in the worst case
    // - Usually the fastest choice when you don't need sorted keys

    //                map         multimap      unordered_map
    // Duplicate keys No          Yes           No
    // Sorted keys    Yes         Yes           No
    // Lookup         O(log n)    O(log n)      O(1) average
    // Built on       Tree        Tree          Hash table
***/

int main(){

    // ---------- multimap ----------
    multimap<string, int> mm;
    mm.insert({"tv", 100});
    mm.insert({"tv", 120});    // same key allowed
    mm.emplace("phone", 75);
    mm.emplace("tv", 90);

    cout << "Multimap:" << endl;
    for(auto p : mm){
        cout << "  " << p.first << " -> " << p.second << endl;
    }

    cout << "count(\"tv\"): " << mm.count("tv") << endl;  // 3

    // Remove only ONE "tv" entry
    mm.erase(mm.find("tv"));
    cout << "After erasing one tv, count: " << mm.count("tv") << endl;  // 2

    // Remove ALL "tv" entries
    mm.erase("tv");
    cout << "After erase(\"tv\"), count: " << mm.count("tv") << endl;   // 0

    // ---------- unordered_map ----------
    unordered_map<string, int> um;
    um["tv"] = 100;
    um["laptop"] = 50;
    um["phone"] = 75;

    cout << "Unordered map (no fixed order):" << endl;
    for(auto p : um){
        cout << "  " << p.first << " -> " << p.second << endl;
    }

    cout << "count(\"laptop\"): " << um.count("laptop") << endl;

    // Classic use: counting frequency of items
    string word = "banana";
    unordered_map<char, int> freq;
    for(char c : word){
        freq[c]++;     // missing key starts at 0, then becomes 1
    }
    cout << "Frequency of 'a' in banana: " << freq['a'] << endl;

    return 0;
}
