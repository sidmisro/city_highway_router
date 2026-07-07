#include "CityMap.h"
#include <iostream>

using namespace std;

int main() {
    CityMap myMap;

    cout << "--- Initializing India Highway Network ---\n";
    
    // 1. Register the Cities
    myMap.AddCity("Delhi");
    myMap.AddCity("Jaipur");
    myMap.AddCity("Ahmedabad");
    myMap.AddCity("Mumbai");
    myMap.AddCity("Pune");
    myMap.AddCity("Bengaluru");
    myMap.AddCity("Chennai");
    myMap.AddCity("Hyderabad");
    myMap.AddCity("Kolkata");

    cout << "\n--- Paving the Highways (Distances in KM) ---\n";
    
    // Delhi <-> Jaipur (280 km)
    myMap.AddHighway("Delhi", "Jaipur", 280);
    myMap.AddHighway("Jaipur", "Delhi", 280);

    // Jaipur <-> Ahmedabad (680 km)
    myMap.AddHighway("Jaipur", "Ahmedabad", 680);
    myMap.AddHighway("Ahmedabad", "Jaipur", 680);

    // Ahmedabad <-> Mumbai (530 km)
    myMap.AddHighway("Ahmedabad", "Mumbai", 530);
    myMap.AddHighway("Mumbai", "Ahmedabad", 530);

    // Mumbai <-> Pune (150 km)
    myMap.AddHighway("Mumbai", "Pune", 150);
    myMap.AddHighway("Pune", "Mumbai", 150);

    // Pune <-> Bengaluru (840 km)
    myMap.AddHighway("Pune", "Bengaluru", 840);
    myMap.AddHighway("Bengaluru", "Pune", 840);
    
    // Mumbai <-> Hyderabad (710 km)
    myMap.AddHighway("Mumbai", "Hyderabad", 710);
    myMap.AddHighway("Hyderabad", "Mumbai", 710);

    // Hyderabad <-> Bengaluru (570 km)
    myMap.AddHighway("Hyderabad", "Bengaluru", 570);
    myMap.AddHighway("Bengaluru", "Hyderabad", 570);

    // Bengaluru <-> Chennai (350 km)
    myMap.AddHighway("Bengaluru", "Chennai", 350);
    myMap.AddHighway("Chennai", "Bengaluru", 350);

    // Chennai <-> Hyderabad (630 km)
    myMap.AddHighway("Chennai", "Hyderabad", 630);
    myMap.AddHighway("Hyderabad", "Chennai", 630);

    // Delhi <-> Kolkata (1500 km)
    myMap.AddHighway("Delhi", "Kolkata", 1500);
    myMap.AddHighway("Kolkata", "Delhi", 1500);

    // Kolkata <-> Chennai (1670 km)
    myMap.AddHighway("Kolkata", "Chennai", 1670);
    myMap.AddHighway("Chennai", "Kolkata", 1670);

    cout << "\n--- Running Dijkstra's Algorithm ---\n";
    
    // Test a massive cross-country route!
    // Try changing these to see different routes.
    myMap.FindFastestRoute("Delhi", "Bengaluru");

    return 0;
}