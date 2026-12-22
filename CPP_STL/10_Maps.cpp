#include <iostream>
#include <map>
#include <string>
using namespace std;

/***
    // map: stores key -> value pairs
    // - Keys are UNIQUE and kept SORTED (it is a balanced binary search tree)
    // - insert, erase, find: O(log n)

    // Functions used with map
    - m[key] = value  // Insert or update. NOTE: reading m[key] for a missing key INSERTS it with value 0/""
    - insert({key, value}) // Insert only if key is not already present
    - emplace(key, value)
    - erase(key)      // Remove by key
    - find(key)       // Iterator to the element, or m.end() if not found
    - count(key)      // 1 if key exists, 0 if not (keys are unique)
    - size(), empty(), clear()
***/

int main(){

    map<string, int> m;

    // Insert using []
    m["tv"] = 100;
    m["laptop"] = 50;
    m["phone"] = 75;

    // insert() and emplace()
    m.insert({"camera", 25});
    m.emplace("tablet", 40);

    // insert() does NOT overwrite an existing key, [] does
    m.insert({"tv", 999});
    cout << "tv after insert({\"tv\", 999}): " << m["tv"] << endl;   // still 100
    m["tv"] = 120;
    cout << "tv after m[\"tv\"] = 120: " << m["tv"] << endl;

    // Loop: elements come out sorted by key
    cout << "Map (sorted by key):" << endl;
    for(auto p : m){
        cout << "  " << p.first << " -> " << p.second << endl;
    }

    cout << "Size: " << m.size() << endl;

    // count(): check if a key exists
    cout << "count(\"phone\"): " << m.count("phone") << endl;
    cout << "count(\"watch\"): " << m.count("watch") << endl;

    // find(): get an iterator to the element
    auto it = m.find("laptop");
    if(it != m.end()){
        cout << "Found " << it->first << " with value " << it->second << endl;
    }
    if(m.find("watch") == m.end()){
        cout << "watch not found" << endl;
    }

    // erase() by key
    m.erase("camera");
    cout << "After erase(\"camera\"), size: " << m.size() << endl;

    return 0;
}
