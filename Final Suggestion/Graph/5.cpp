#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int shortestDistance(vector<vector<int>> &graph, int startNode, int endNode)
{
    if (startNode == endNode)
    {
        return 0;
    }

    vector<int> dist;
    queue<int> q;

    dist[startNode] = 0;
    q.push(startNode);

    while (!q.empty())
    {
        int curr = q.front();
        q.pop();

        for (int neighbor : graph[curr])
        {
            if (dist[neighbor] == -1)
            {
                dist[neighbor] = dist[curr] + 1;

                if (neighbor == endNode)
                {
                    return dist[neighbor];
                    q.push(neighbor);
                }
            }
        }
    }
    return -1;
}