# C++ STL (Standard Template Library)

The STL is a set of ready-made, well-tested data structures and algorithms that ship with C++.
Using it saves you from writing your own sort, linked list, hash table or heap in coding tests.

## The 4 parts of the STL

| Part | What it is | Examples |
|---|---|---|
| Containers | Data structures that store objects | `vector`, `list`, `deque`, `stack`, `queue`, `priority_queue`, `map`, `set` |
| Iterators | "Pointers" that walk through a container | `begin()`, `end()`, `rbegin()`, `rend()` |
| Algorithms | Functions that work on ranges of elements | `sort`, `reverse`, `binary_search`, `max_element` |
| Functors | Objects that act like functions, used to customise algorithms | `greater<int>()`, custom comparators |

## Files in this folder

| File | Topic |
|---|---|
| `01_Vectors.cpp` | Dynamic arrays: `push_back`, `emplace_back`, `pop_back`, `size`, `capacity`, `erase`, `insert`, `clear`, `empty` |
| `02_Iterators.cpp` | Forward and reverse iterators: `begin`, `end`, `rbegin`, `rend` |
| `03_List.cpp` | Doubly linked `list`: push/pop/emplace at both ends, no random access |
| `04_Deque.cpp` | Double-ended `deque`: fast at both ends, with random access |
| `05_Pair.cpp` | `pair`: creating, nesting, comparing |
| `06_Push_vs_Emplace.cpp` | `push_back` vs `emplace_back`, shown with a class that prints when it is built or moved |
| `07_Stack.cpp` | LIFO `stack` |
| `08_Queue.cpp` | FIFO `queue` |
| `09_Priority_Queue.cpp` | `priority_queue`: max-heap (default) and min-heap |
| `10_Maps.cpp` | Key-value `map`: insert, erase, find, count, size |
| `11_Multimap_and_Unordered_Map.cpp` | `multimap` (duplicate keys) and hash-based `unordered_map` |
| `12_Set.cpp` | `set`: sorted unique values |
| `13_Lower_and_Upper_Bound.cpp` | `lower_bound` and `upper_bound` on a set and on a sorted vector |
| `14_Multiset_and_Unordered_Set.cpp` | `multiset` (duplicates allowed) and hash-based `unordered_set` |
| `15_Sorting.cpp` | `sort`: ascending, descending, arrays, part of a range, pairs |
| `16_Custom_Comparators.cpp` | Your own sort rules: comparator functions and lambdas |
| `17_Other_Algorithms.cpp` | `reverse`, permutations, `min`/`max`, `swap`, `min_element`/`max_element`, `binary_search`, set-bit counts |

## How to use the STL

1. Include the header for what you need, e.g. `#include <vector>`, `#include <map>`, `#include <algorithm>`.
   (`#include <bits/stdc++.h>` includes everything, but it only works with GCC, not with Apple's clang.)
2. Write `using namespace std;` or prefix names with `std::`.
3. Create a container by giving the element type in angle brackets: `vector<int> v;`, `map<string, int> m;`.
4. Call its member functions (`v.push_back(5)`), or pass its iterators to an algorithm (`sort(v.begin(), v.end())`).

## Choosing a container

| Need | Use | Typical cost |
|---|---|---|
| Array that grows, fast access by index | `vector` | O(1) access, O(1) amortised `push_back` |
| Add/remove at both ends | `deque` | O(1) at either end |
| Insert/remove in the middle often | `list` | O(1) once you have an iterator |
| Last in, first out | `stack` | O(1) |
| First in, first out | `queue` | O(1) |
| Always get the largest (or smallest) | `priority_queue` | O(log n) push/pop, O(1) top |
| Sorted key-value pairs | `map` | O(log n) |
| Fast key-value lookup, order not needed | `unordered_map` | O(1) average |
| Sorted unique values | `set` | O(log n) |
| Fast "have I seen this?" checks | `unordered_set` | O(1) average |

## Build and run

These are C++ files, so build them with `g++` (or `clang++`), not `gcc`:

```sh
g++ -std=c++17 10_Maps.cpp -o maps && ./maps
```
