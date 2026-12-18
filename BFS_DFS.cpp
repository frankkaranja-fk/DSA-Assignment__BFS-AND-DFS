
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
private:
    int vertices;
    vector<vector<int>> adj;

    // Recursive function to implement DFS
    void DFSUtil(int vertex, vector<bool>& visited) {

        visited[vertex] = true;

        cout << char('A' + vertex) << " ";

        for (int neighbour : adj[vertex]) {

            if (!visited[neighbour]) {
                DFSUtil(neighbour, visited);
            }
        }
    }

public:

    // Constructor to create the graph
    Graph(int v) {
        vertices = v;
        adj.resize(v);
    }

    // Function to add an edge
    void addEdge(int u, int v) {

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Function to implement BFS
    void BFS(int start) {

        vector<bool> visited(vertices, false);
        queue<int> q;

        visited[start] = true;
        q.push(start);

        cout << "BFS Traversal: ";

        while (!q.empty()) {

            int current = q.front();
            q.pop();

            cout << char('A' + current) << " ";

            for (int neighbour : adj[current]) {

                if (!visited[neighbour]) {

                    visited[neighbour] = true;
                    q.push(neighbour);
                }
            }
        }

        cout << endl;
    }

    // Function to implement DFS
    void DFS(int start) {

        vector<bool> visited(vertices, false);

        cout << "DFS Traversal: ";

        DFSUtil(start, visited);

        cout << endl;
    }
};

int main() {

    // Create a graph with six vertices
    Graph graph(6);

    // Add edges between vertices
    graph.addEdge(0, 1); // A - B
    graph.addEdge(0, 2); // A - C
    graph.addEdge(1, 3); // B - D
    graph.addEdge(1, 4); // B - E
    graph.addEdge(2, 5); // C - F
    graph.addEdge(4, 5); // E - F

    // Perform BFS and DFS starting from A
    graph.BFS(0);
    graph.DFS(0);

    return 0;
}
