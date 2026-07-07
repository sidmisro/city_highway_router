#include "CityMap.h"
#include <climits>
#include <queue>

void CityMap::AddCity(string CityName) {
    if(adjList.find(CityName) == adjList.end()) {
        adjList[CityName] = vector<Route>();
        cout << "Added City: " << CityName << "\n";
    }
    else {
        cout << "City already exists! " << "\n";
    }
}


void CityMap::AddHighway(string source, string destination, int distance) {
    Route newRoad;
    newRoad.destination = destination;
    newRoad.distance = distance;
    adjList[source].push_back(newRoad);
    cout << "Highway built successfully !" << "\n";
}

void CityMap::FindFastestRoute(string start, string destination) {
    vector<string> Path;
    unordered_map<string, string> PreviousCity;
    unordered_map<string, int> distances;
    for(auto &pair: adjList) {
        string currentCity = pair.first;
        distances[currentCity] = INT_MAX;
    }

    distances[start] = 0;
    cout << "Notebook initiallised! " << start << " to " << destination << "\n";
    priority_queue<pair<int, string>, vector<pair<int, string>>, greater<pair<int, string>>> pq;
    pq.push({0, start});

    while(!pq.empty()) {
        int currDist = pq.top().first;
        string currCity = pq.top().second;
        pq.pop();
        if(currDist > distances[currCity]) {
            continue;
        }
        if(currCity == destination) {
            break;
        }
        for(Route& road : adjList[currCity]) {
            int newDist = currDist + road.distance;
            if(newDist < distances[road.destination]) {
                distances[road.destination] = newDist;
                PreviousCity[road.destination] = currCity;
                pq.push({newDist, road.destination});
            }
            
        }
    }
    if (distances[destination] == INT_MAX) {
        cout << "Dead end! No route exists to " << destination << "!\n";
    } else {
        cout << "Fastest route to " << destination << " is " << distances[destination] << " miles!\n";
    }
    string curr = destination;
    while(curr != start) {
        Path.push_back(curr);
        curr = PreviousCity[curr];
    }
    Path.push_back(start);
    reverse(Path.begin(), Path.end());
    for(int i = 0; i < Path.size(); i++) {
        if(i == Path.size()-1) {
            cout << Path[i] << "\n";
        }
        else {
            cout << Path[i] << "->";
        }
    }
}

