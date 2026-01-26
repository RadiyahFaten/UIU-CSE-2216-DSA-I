#include <iostream>
#include <vector>
using namespace std;

int totalNodes = 9;
void addEdge(vector<vector<int>> &graph, int i, int j)
{
    graph[i].push_back(j);
    graph[j].push_back(i);
}

void printAdjList(vector<vector<int>> &graph)
{
    cout << "Adjacency List: " << endl;
    for (int i = 0; i < graph.size(); i++)
    {
        cout << i << "-> ";
        if (!graph[i].empty())
        {
            for (int neighbor : graph[i])
                cout << neighbor << "-> ";
        }
        cout << "NULL" << endl;
    }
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
}