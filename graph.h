
#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Represents a connection between two bus stops
struct Edge {
    int destination;
    int fare;
};

class Graph {

private:
    vector<string> stops;
    vector<vector<Edge>> adjList;

    // Linear search to find a stop
    int findStopIndex(const string& name) const;

    // Helper function for DFS
    void dfsVisit(int current, vector<bool>& visited) const;

public:
    // Add a new bus stop
    void addStop(string name);

    // Connect two bus stops
    void addRoute(string stop1, string stop2, int fare);

    // Display all bus stops
    void displayStops() const;

    // Search for a bus stop
    bool searchStop(string name) const;

    // BFS: Find route with fewest connections
    vector<int> bfsRoute(string start, string destination) const;

    // DFS: Explore connected stops
    void depthFirstSearch(string start) const;

    // Calculate estimated fare
    int calculateFare(const vector<int>& path) const;

    // Get bus stop name using its index
    string getStopName(int index) const;
};

#endif
