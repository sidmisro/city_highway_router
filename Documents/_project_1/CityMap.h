#pragma once
#include<iostream>
#include<string>
#include<vector>
#include<unordered_map>
using namespace std;

struct Route {
    string destination;
    int distance;
};

class CityMap {
    private:
        unordered_map<string, vector<Route>> adjList;

    public:
        void AddCity(string CityName);
        void AddHighway(string source, string destination, int distance);
        void FindFastestRoute(string start, string destination);
};
