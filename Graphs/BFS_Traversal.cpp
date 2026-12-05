#include <iostream>
#include <vector>
#include <queue>
#include <list>
using namespace std;


// BFS = Breadth First Search
// Travel to immidiate neighbor first before we travel any other neighbor first
// Keep track of visited vertices by marking them visited in a queue

/*
    Graph (start BFS from 0)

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

    void bfs(){
        queue<int> q;
        vector<bool> vis(V, false);

        q.push(0);
        vis[0] = true;

        while(q.size() > 0){
            // We will pop queue front, process and add all unvisited nodes in queue
            // And then move forward with next unprocessed nodes in a queue
            int u = q.front();
            q.pop();

            cout << u << " ";

            for(int neigh: l[u]){
                if(!vis[neigh]){
                vis[neigh] = true;
                q.push(neigh);
                }
            }
        }
        cout << endl;
    }
};

int main(){
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);

    // BFS: 0, 1, 2, 3, 4
    cout << "BFS: ";
    g.bfs();

    return 0;
}
