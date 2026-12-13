
#include "graph.h"
#include <queue>
#include <algorithm>

// Find a bus stop using Linear Search
int Graph::findStopIndex(const string& name) const {

    for (int i = 0; i < stops.size(); i++) {

        if (stops[i] == name) {
            return i;
        }
    }

    return -1;
}

// Add a bus stop
void Graph::addStop(string name) {

    if (findStopIndex(name) != -1) {
        cout << "Stop already exists: " << name << endl;
        return;
    }

    stops.push_back(name);
    adjList.push_back(vector<Edge>());

}

// Connect two bus stops
void Graph::addRoute(string stop1, string stop2, int fare) {

    int u = findStopIndex(stop1);
    int v = findStopIndex(stop2);

    if (u == -1 || v == -1) {
        cout << "Invalid bus stop!" << endl;
        return;
    }

    // Undirected graph
    adjList[u].push_back({v, fare});
    adjList[v].push_back({u, fare});
}

// Display all available stops
void Graph::displayStops() const {

    cout << "\n===== AVAILABLE BUS STOPS =====\n";

    for (int i = 0; i < stops.size(); i++) {
        cout << i + 1 << ". " << stops[i] << endl;
    }
}

// Search for a bus stop
bool Graph::searchStop(string name) const {

    return findStopIndex(name) != -1;
}

// BFS: Find route with the fewest connections
vector<int> Graph::bfsRoute(
    string start,
    string destination
) const {

    int source = findStopIndex(start);
    int target = findStopIndex(destination);

    if (source == -1 || target == -1) {
        return {};
    }

    int n = stops.size();

    vector<bool> visited(n, false);
    vector<int> parent(n, -1);

    queue<int> q;

    visited[source] = true;
    q.push(source);

    while (!q.empty()) {

        int current = q.front();
        q.pop();

        if (current == target) {
            break;
        }

        for (const Edge& edge : adjList[current]) {

            int next = edge.destination;

            if (!visited[next]) {

                visited[next] = true;
                parent[next] = current;

                q.push(next);
            }
        }
    }

    // Destination not reachable
    if (!visited[target]) {
        return {};
    }

    // Reconstruct the path
    vector<int> path;

    int current = target;

    while (current != -1) {
        path.push_back(current);
        current = parent[current];
    }

    reverse(path.begin(), path.end());

    return path;
}

// DFS helper function
void Graph::dfsVisit(
    int current,
    vector<bool>& visited
) const {

    visited[current] = true;

    cout << stops[current] << endl;

    for (const Edge& edge : adjList[current]) {

        int next = edge.destination;

        if (!visited[next]) {
            dfsVisit(next, visited);
        }
    }
}

// DFS: Explore connected bus stops
void Graph::depthFirstSearch(string start) const {

    int source = findStopIndex(start);

    if (source == -1) {
        cout << "Bus stop not found!" << endl;
        return;
    }

    vector<bool> visited(stops.size(), false);

    cout << "\n===== DFS EXPLORATION =====\n";

    dfsVisit(source, visited);
}

// Calculate estimated fare along a route
int Graph::calculateFare(const vector<int>& path) const {

    int totalFare = 0;

    for (int i = 0; i + 1 < path.size(); i++) {

        int u = path[i];
        int v = path[i + 1];

        bool found = false;

        for (const Edge& edge : adjList[u]) {

            if (edge.destination == v) {

                totalFare += edge.fare;
                found = true;
                break;
            }
        }

        if (!found) {
            return -1;
        }
    }

    return totalFare;
}

// Get bus stop name
string Graph::getStopName(int index) const {

    if (index < 0 || index >= stops.size()) {
        return "";
    }

    return stops[index];
}
