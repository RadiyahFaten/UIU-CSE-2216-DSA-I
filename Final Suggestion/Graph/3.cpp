// BIPARTATE CHECK
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int totalNodes = 9;
void addEdge(vector<vector<int>> &graph, int u, int v)
{
    graph[u].push_back(v);
    graph[v].push_back(u);
}

void printAdjList(vector<vector<int>> &graph)
{
    cout << "Adjacancy List: " << endl;
    for (int i = 0; i < graph.size(); i++)
    {
        cout << i << "-> ";
        if (!graph[i].empty())
        {
            for (int neighbor : graph[i])
            {
                cout << neighbor << "-> ";
            }
        }
        cout << " NULL " << endl;
    }
}

bool isBipartite(vector<vector<int>> &graph, int adj)
{
    vector<string> color(totalNodes);
    queue<int> q;

    color[adj] = "red";
    q.push(adj);

    while (!q.empty())
    {
        int currNode = q.front();
        q.pop();

        for (int neighbor : graph[currNode])
        {
            if (color[neighbor].empty())
            {
                if (color[currNode] == "red")
                    color[neighbor] = "black";
                else
                    color[neighbor] = "red";
                q.push(neighbor);
            }
            else if (color[neighbor] == color[currNode])
                return false;
        }
    }
    return true;
}

int main()
{
    vector<vector<int>> graph(totalNodes);
    addEdge(graph, 0, 1);
    addEdge(graph, 0, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 5);
    addEdge(graph, 2, 6);
    addEdge(graph, 6, 7);
    addEdge(graph, 6, 8);
    // addEdge(graph, 0, 3);
    printAdjList(graph);
    if (isBipartite(graph, 3))
        cout << "\nBipartate";
    else
        cout << "\nNot Bipartate";
}