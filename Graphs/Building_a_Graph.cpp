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

    void printAdjList(){
        for(int i=0; i < V; i++){
            cout << i << " : ";
            for(int neigh : l[i]){
                cout << neigh << " ";
            }
            cout << endl;
        }
    }
};

int main(){

    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    g.printAdjList();

    return 0;
}