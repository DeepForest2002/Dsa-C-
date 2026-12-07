#include <bits/stdc++.h>
using namespace std;

int primMST(vector<vector<vector<int>>> &adj)
{
    // code here
    int n = adj.size();
    // min heap and visited array
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> visited(n, 0);

    // start from 0
    pq.push({0, 0}); //{weight,node}
    int sum = 0;
    while (!pq.empty())
    {
        pair<int, int> p = pq.top();
        pq.pop();
        int weight = p.first;
        int node = p.second;
        if (visited[node] == 1)
            continue;
        visited[node] = 1;
        sum += weight;
        for (int i = 0; i < adj[node].size(); i++)
        {
            int neighbour = adj[node][i][0];
            int dist = adj[node][i][1];

            if (visited[neighbour] == 0)
            {
                pq.push({dist, neighbour});
            }
        }
    }
    return sum;
}

int main()
{
    vector<vector<vector<int>>> adj = {{{1, 5}, {2, 1}}, {{0, 5}, {2, 3}}, {{0, 1}, {1, 3}}};
    cout << primMST(adj);
    return 0;
}