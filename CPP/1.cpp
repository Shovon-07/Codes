// The Missing Professor Mystery - Dijkstra's Algorithm
#include <iostream>
#include <string>
using namespace std;

const int INF = 99999;

int main()
{
    // Buildings (nodes)
    const int n = 6;
    string building[n] = {"Library", "Lab", "Cafeteria", "Auditorium", "Office", "Parking"};

    // Weight matrix: graph[i][j] = cost of road from i to j (0 = no road)
    // Each road costs 1 (one building move). Change these to real distances if needed.
    int graph[n][n] = {0};
    graph[0][1] = 1; // Library   -> Lab
    graph[0][2] = 1; // Library   -> Cafeteria
    graph[1][4] = 1; // Lab       -> Office
    graph[2][3] = 1; // Cafeteria -> Auditorium
    graph[4][5] = 1; // Office    -> Parking

    int start = 0;  // Library
    int target = 5; // Parking

    int dist[n];   // shortest distance from start
    int parent[n]; // previous building on the shortest path
    int done[n];   // 1 = shortest distance is final

    // Step 1: all distances = infinity, start = 0
    for (int i = 0; i < n; i++)
    {
        dist[i] = INF;
        parent[i] = -1;
        done[i] = 0;
    }
    dist[start] = 0;

    // Step 2: repeat n times
    for (int count = 0; count < n; count++)
    {

        // Pick the unfinished building with the smallest distance
        int u = -1;
        for (int i = 0; i < n; i++)
        {
            if (done[i] == 0 && (u == -1 || dist[i] < dist[u]))
            {
                u = i;
            }
        }
        if (u == -1 || dist[u] == INF)
            break; // rest are unreachable

        done[u] = 1;
        cout << "Visit " << building[u] << " (distance " << dist[u] << ")" << endl;

        if (u == target)
            break; // professor found

        // Step 3: relax all neighbours of u
        for (int v = 0; v < n; v++)
        {
            if (graph[u][v] != 0 && done[v] == 0)
            {
                if (dist[u] + graph[u][v] < dist[v])
                {
                    dist[v] = dist[u] + graph[u][v];
                    parent[v] = u;
                }
            }
        }
    }

    if (dist[target] == INF)
    {
        cout << "Professor cannot be reached!" << endl;
        return 0;
    }

    // Step 4: build the path using parent[]
    int path[n];
    int len = 0;
    for (int v = target; v != -1; v = parent[v])
    {
        path[len++] = v;
    }

    cout << "\nShortest route: ";
    for (int i = len - 1; i >= 0; i--)
    {
        cout << building[path[i]];
        if (i > 0)
            cout << " -> ";
    }
    cout << endl;

    cout << "Buildings on route: " << len << endl;
    cout << "Shortest distance: " << dist[target] << endl;

    return 0;
}