#include <iostream>
#include <vector>
using namespace std;

int totalNodes = 4;
void addEdgeUndirected(vector<vector<int>> &arr, int u, int v);
void addEdgeDirected(vector<vector<int>> &arr, int u, int v);
void printAdjLink(vector<vector<int>> &graph);

int main()
{
    vector<vector<int>> graph(totalNodes);
    addEdgeUndirected(graph, 0, 1);
    addEdgeUndirected(graph, 0, 2);
    addEdgeUndirected(graph, 0, 3);
    addEdgeUndirected(graph, 1, 2);
    printAdjLink(graph);
}

void addEdgeUndirected(vector<vector<int>> &arr, int u, int v)
{
    arr[u].push_back(v);
    arr[v].push_back(u);
}

void addEdgeDirected(vector<vector<int>> &arr, int u, int v)
{
    arr[u].push_back(v);
}

void printAdjLink(vector<vector<int>> &graph)
{
    cout << "Adjacency List: " << endl;
    for (int i = 0; i < graph.size(); i++)
    {
        cout << i << ": ";
        if (!graph[i].empty())
        {
            for (int neighbor : graph[i])
            {
                cout << neighbor << " ";
            }
        }
        cout << endl;
    }
}
