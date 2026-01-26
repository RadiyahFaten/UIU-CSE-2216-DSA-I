#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int n = 9;

vector<vector<int>> findConnectedComponents(vector<vector<int>> &graph)
{
    vector<vector<int>> components;
    vector<bool> visited(n, false);

    for (int i = 0; i < n; i++)
    {
        if (!visited[i])
        {
            vector<int> component;
            queue<int> q;

            visited[i] = true;
            q.push(i);

            while (!q.empty())
            {
                int curr = q.front();
                q.pop();

                component.push_back(curr);

                for (int neighbor : graph[curr])
                {
                    if (!visited[neighbor])
                    {
                        visited[neighbor] == true;
                        q.push(neighbor);
                    }
                }
            }
            components.push_back(component);
        }
    }
}