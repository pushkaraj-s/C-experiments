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

    /*
        Undirected graph with 5 vertices (0 to 4)

                               (4)
                              /
                 (0)       (2)
                   \       / \
                    \     /   \
                     \   /     \
                      (1)-------(3)

        Edges: 0-1, 1-2, 1-3, 2-3, 2-4

        Adjacency list:
            0 - (1)
            1 - (0, 2, 3)
            2 - (1, 3, 4)
            3 - (1, 2)
            4 - (2)
    */

    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);

    g.printAdjList();

    return 0;
}