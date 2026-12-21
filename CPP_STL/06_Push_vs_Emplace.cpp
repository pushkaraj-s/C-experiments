#include <iostream>
#include <vector>
#include <string>
using namespace std;

/***
    // push_back() vs emplace_back()

    - push_back(obj)      // Takes an object that is ALREADY BUILT
                          // A temporary object is created first, then moved/copied into the vector

    - emplace_back(args)  // Takes the CONSTRUCTOR ARGUMENTS
                          // The object is built directly inside the vector (in-place)
                          // No temporary object is needed

    // Ex. vector<pair<int, int>> v;
    - v.push_back({1, 2});    // {1, 2} builds a temporary pair, then it is moved in
    - v.emplace_back(1, 2);   // 1, 2 are passed straight to pair's constructor
    - v.push_back(1, 2);      // Does NOT compile: push_back takes exactly one object

    // For simple types like int there is no real difference
    // For objects, emplace_back() can save a move/copy
    // Same idea for other containers: push_front/emplace_front, push/emplace, insert/emplace
***/

// A small class that prints when it is constructed or moved,
// so we can see the difference between push_back and emplace_back
class Student{
public:
    string name;
    int age;

    Student(string n, int a){
        name = n;
        age = a;
        cout << "    Constructed " << name << endl;
    }

    // Move constructor: runs when a temporary object is moved into the vector
    Student(Student &&other) noexcept {
        name = std::move(other.name);
        age = other.age;
        cout << "    Moved " << name << endl;
    }
};

int main(){

    vector<Student> students;
    students.reserve(5);   // Reserve space so the vector doesn't move elements while growing

    // ---------- push_back() ----------
    // Builds a temporary Student, then MOVES it into the vector
    cout << "push_back(Student(\"Raj\", 20)):" << endl;
    students.push_back(Student("Raj", 20));
    // Output: Constructed Raj, then Moved Raj

    // ---------- emplace_back() ----------
    // Passes "Kate", 21 to the constructor; built directly inside the vector
    cout << "emplace_back(\"Kate\", 21):" << endl;
    students.emplace_back("Kate", 21);
    // Output: Constructed Kate (no move)

    cout << "Students: ";
    for(auto &s : students){
        cout << s.name << "(" << s.age << ") ";
    }
    cout << endl;

    // ---------- Vector of pairs ----------
    vector<pair<int, int>> vec;
    vec.push_back({1, 2});
    vec.emplace_back(3, 4);

    cout << "Vector of pairs: ";
    for(auto p : vec){
        cout << "(" << p.first << ", " << p.second << ") ";
    }
    cout << endl;

    return 0;
}
