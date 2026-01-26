#include <iostream>
#include <vector>
using namespace std;

#define V 4

void init(int arr[][V]);
void printAdjMatrix(int arr[][V]);
void addEdgeUndirected(int arr[][V], int i, int j);
void addEdgeDirected(int arr[][V], int i, int j);
int main()
{
    int graph[V][V];
    init(graph);
    addEdgeUndirected(graph, 0, 1);
    addEdgeUndirected(graph, 1, 2);
    addEdgeUndirected(graph, 2, 3);
    addEdgeUndirected(graph, 3, 0);
    printAdjMatrix(graph);
}

void init(int arr[][V])
{
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            arr[i][j] = 0;
        }
    }
}

void printAdjMatrix(int arr[][V])
{
    cout << "Adjancency Matrix: " << endl;
    for (int i = 0; i < V; i++)
    {
        cout << i << ": ";
        for (int j = 0; j < V; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

void addEdgeUndirected(int arr[][V], int i, int j)
{
    arr[i][j] = 1;
    arr[j][i] = 1;
}

void addEdgeDirected(int arr[][V], int i, int j)
{
    arr[i][j] = 1;
}
