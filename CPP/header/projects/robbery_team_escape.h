#ifndef ROBBERY_TEAM_ESCAPE_H
#define ROBBERY_TEAM_ESCAPE_H
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

class CityGraph
{
private:
    unordered_map<string, vector<pair<string, int>>> graph;

public:
    // Add road with travel time
    void addRoad(string from, string to, int time)
    {
        graph[from].push_back({to, time});
        // Ensure destination also exists
        if (graph.find(to) == graph.end())
        {
            graph[to] = {};
        }
    }

    // Dijkstra's shortest path
    void shortestPath(string start, string destination)
    {
        unordered_map<string, int> dist;
        unordered_map<string, string> parent;

        for (auto node : graph)
        {
            dist[node.first] = INT_MAX;
        }

        priority_queue<
            pair<int, string>,
            vector<pair<int, string>>,
            greater<pair<int, string>>>
            pq;

        dist[start] = 0;
        pq.push({0, start});

        while (!pq.empty())
        {
            int currentDist = pq.top().first;
            string currentNode = pq.top().second;
            pq.pop();
            if (currentDist > dist[currentNode])
                continue;
            if (currentNode == destination)
                break;
            for (auto edge : graph[currentNode])
            {
                string next = edge.first;
                int weight = edge.second;
                int newDist = currentDist + weight;
                if (newDist < dist[next])
                {
                    dist[next] = newDist;
                    parent[next] = currentNode;

                    pq.push({newDist, next});
                }
            }
        }

        if (dist[destination] == INT_MAX)
        {
            cout << "\nNo escape route available!\n";
            return;
        }

        // Reconstruct shortest path
        vector<string> path;
        string current = destination;

        while (current != start)
        {
            path.push_back(current);
            current = parent[current];
        }

        path.push_back(start);
        reverse(path.begin(), path.end());
        cout << "\nFastest Escape Route:\n";

        for (int i = 0; i < path.size(); i++)
        {
            cout << path[i];

            if (i != path.size() - 1)
                cout << " -> ";
        }

        cout << "\nTotal Travel Time: "
             << dist[destination] << " minutes\n";
    }

    /*
    Use these in main.cpp
    CityGraph city;
    // Road connections (travel time in minutes)
    city.addRoad("Bank", "StreetA", 5);
    city.addRoad("StreetA", "StreetB", 4);
    city.addRoad("StreetB", "Tunnel", 6);
    city.addRoad("Tunnel", "SafeHouse", 3);
    city.addRoad("StreetA", "Highway", 2);
    city.addRoad("Highway", "SafeHouse", 5);

    string start = "Bank";
    string destination = "SafeHouse";

    cout << "===== BANK HEIST GETAWAY PLAN =====\n";
    cout << "\nStart: " << start;
    cout << "\nDestination: " << destination << endl;
    city.shortestPath(start, destination);
    */
};

#endif
