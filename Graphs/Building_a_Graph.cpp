#include <iostream>
#include <vector>
#include <list>
using namespace std;

class Graph{
    int V;
    list<int> *l;
    // This is similar to int *arr
    // Declaring dynamic array

public:
    Graph(int V){
        this->V = V;
        l = new list<int> [V];
        // This is similar to dynamic array allocation like:
        // arr = new int[V];
    }

    void addEdge(int u, int v){
        // Undirected Edge
        l[u].push_back(v);
        l[v].push_back(u);
    }
};

int main(){

    return 0;
}