#include <iostream>
using namespace std;

#define V 9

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

void printAdjMat(int arr[][V])
{
    cout << "Adjacancy Matrix: " << endl;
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

void addEdge(int arr[][V], int i, int j)
{
    arr[i][j] = 1;
    arr[j][i] = 1;
}

int main()
{
    int arr[V][V];
    init(arr);
    addEdge(arr, 0, 1);
    addEdge(arr, 0, 2);
    addEdge(arr, 1, 3);
    addEdge(arr, 1, 4);
    addEdge(arr, 2, 5);
    addEdge(arr, 2, 6);
    addEdge(arr, 6, 7);
    addEdge(arr, 6, 8);
    printAdjMat(arr);
}
