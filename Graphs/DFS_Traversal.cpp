#include <iostream>
#include <vector>
#include <queue>
#include <list>

using namespace std;

// DFS = Depth First Search
// Keep going to 1st unvisited neighbour
// We can use recrusion and stack, both methods to perform DFS
// In this file we will implement DFS using recursion

/*
    Graph (start DFS from 0)

          |            (4)
          v           /
         (0)       (2)
           \       /
            \     /
             \   /
              (1)-------(3)

    Edges: 0-1, 1-2, 1-3, 2-4
*/

class Graph{
    int V;
    list<int> *l;

public: 
    Graph(int V){
        this->V = V;
        l = new list<int> [V];
    }

    void addEdge(int u, int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }


    // Now we will need to pass source node (int u) and vector in DFS function
    // And we do not want to pass these arguments from main function
    // For this reason we will create dfsHelper() function
    void dfsHelper(int u, vector<bool> &vis){
        cout << u << " ";
        vis[u] = true;

        for(int v : l[u]){
            if(!vis[v]){
                dfsHelper(v, vis);
            }
        }
    }

    void dfs(){
        int src = 0; // Source node 0
        vector<bool> vis(V, false);

        dfsHelper(src, vis);
        cout << endl;
    }
};

int main(){
    Graph g(5);


    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    // DFS: 0, 1, 4, 3
    cout << "DFS: ";
    g.dfs();

    return 0;
}