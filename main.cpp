
#include <iostream>
#include <string>
#include <limits>
#include "graph.h"

using namespace std;

int main() {

    Graph busNetwork;

    // Add sample Sylhet-area bus stops
    busNetwork.addStop("Ambarkhana");
    busNetwork.addStop("Zindabazar");
    busNetwork.addStop("Bandar Bazar");
    busNetwork.addStop("Kumarpara");
    busNetwork.addStop("Shibganj");
    busNetwork.addStop("Tilagor");

    // Add sample connections and demonstration fares (BDT)
    busNetwork.addRoute("Ambarkhana", "Zindabazar", 10);
    busNetwork.addRoute("Zindabazar", "Bandar Bazar", 10);
    busNetwork.addRoute("Ambarkhana", "Kumarpara", 15);
    busNetwork.addRoute("Kumarpara", "Shibganj", 10);
    busNetwork.addRoute("Shibganj", "Tilagor", 10);
    busNetwork.addRoute("Zindabazar", "Kumarpara", 8);
    busNetwork.addRoute("Kumarpara", "Tilagor", 12);

    int choice;

    do {

        cout << "\n====================================\n";
        cout << "       SYLHET BUS ROUTE FINDER\n";
        cout << "====================================\n";

        cout << "1. Display Available Bus Stops\n";
        cout << "2. Search for a Bus Stop\n";
        cout << "3. Find Route (BFS)\n";
        cout << "4. Explore Connected Stops (DFS)\n";
cout << "5. Calculate Estimated Fare\n";
cout << "6. Exit\n";

        cout << "\nEnter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {

            busNetwork.displayStops();

        }

        else if (choice == 2) {

            string name;

            cout << "Enter bus stop name: ";
            getline(cin, name);

            if (busNetwork.searchStop(name)) {
                cout << "Bus stop found!\n";
            }
            else {
                cout << "Bus stop not found!\n";
            }

        }

        else if (choice == 3) {

            string start, destination;

            cout << "Enter starting stop: ";
            getline(cin, start);

            cout << "Enter destination stop: ";
            getline(cin, destination);

            vector<int> path =
                busNetwork.bfsRoute(start, destination);

            if (path.empty()) {

                cout << "No route found!\n";

            }
            else {

                cout << "\n===== ROUTE FOUND =====\n";

                for (int i = 0; i < path.size(); i++) {

                    cout << busNetwork.getStopName(path[i]);

                    if (i != path.size() - 1) {
                        cout << " -> ";
                    }
                }

                cout << "\nTotal stops on route: "
                     << path.size() << endl;

                cout << "Number of connections: "
                     << path.size() - 1 << endl;

                cout << "Estimated fare: "
                     << busNetwork.calculateFare(path)
                     << " BDT (sample)\n";
            }

        }

        else if (choice == 4) {

            string start;

            cout << "Enter starting stop: ";
            getline(cin, start);

            busNetwork.depthFirstSearch(start);

        }

        else if (choice == 5) {

            string start, destination;

    cout << "Enter starting stop: ";
    getline(cin, start);

    cout << "Enter destination stop: ";
    getline(cin, destination);

    vector<int> path = busNetwork.bfsRoute(start, destination);

    if (path.empty()) {
        cout << "No route found!\n";
    } else {
        cout << "\n===== FARE CALCULATION =====\n";
        cout << "Route: ";

        for (int i = 0; i < path.size(); i++) {
            cout << busNetwork.getStopName(path[i]);

            if (i != path.size() - 1) {
                cout << " -> ";
            }
        }

        cout << "\nEstimated fare: "
             << busNetwork.calculateFare(path)
             << " BDT (sample)\n";
    }
}
else if (choice == 6) {
    cout << "Thank you for using Sylhet Bus Route Finder!\n";

        }

        else {

            cout << "Invalid choice! Try again.\n";

        }

    } while (choice != 6);

    return 0;
}



