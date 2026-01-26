//Connectedness check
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
        cout << "NULL " << endl;
    }
}

bool isConnected(vector<vector<int>> &graph, int startNode)
{
    cout << "BFS VISITED SEQUENCE: ";
    vector<bool> visited(totalNodes, false);
    queue<int> q;

    // mark startNode as visited and enqueue
    visited[startNode] = true;
    q.push(startNode);
    int seen = 1;

    // check while queue not empty
    while (!q.empty())
    {
        // set current Node and dequeue
        int currNode = q.front();
        q.pop();
        // print visiting sequence
        cout << currNode << " ";

        // tranverse through all the neighbours, check if visited
        for (int neighbor : graph[currNode])
        {
            if (!visited[neighbor])
            {
                // mark visited and enqueue
                visited[neighbor] = true;
                seen++;
                q.push(neighbor);
            }
        }
    }
    return seen == totalNodes;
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
    printAdjList(graph);
    if (isConnected(graph, 3))
        cout << "\nConnected";
    else
        cout << "\nNot Connected";
}