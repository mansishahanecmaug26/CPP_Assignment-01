#include <iostream>
using namespace std;

int main() {

    double temperature[3][3];

    cout << "Enter temperatures for 3 floors and 3 rooms:" << endl;

    for (int floor = 0; floor < 3; floor++) {
        for (int room = 0; room < 3; room++) {
            cin >> temperature[floor][room];
        }
    }

    cout << endl;
    cout << "Room1   Room2   Room3" << endl;

    for (int floor = 0; floor < 3; floor++) {

        cout << "Floor " << floor + 1 << " : ";

        for (int room = 0; room < 3; room++) {
            cout << temperature[floor][room] << "   ";
        }

        cout << endl;
    }

    double hottest = temperature[0][0];
    int hottestFloor = 0;
    int hottestRoom = 0;
    int warningCount = 0;

    for (int floor = 0; floor < 3; floor++) {

        for (int room = 0; room < 3; room++) {

            if (temperature[floor][room] > hottest) {
                hottest = temperature[floor][room];
                hottestFloor = floor;
                hottestRoom = room;
            }

            if (temperature[floor][room] >= 30) {
                warningCount++;
            }
        }
    }

    double highestAverage = 0;
    int hottestFloorNumber = 0;

    for (int floor = 0; floor < 3; floor++) {

        double sum = 0;

        for (int room = 0; room < 3; room++) {
            sum = sum + temperature[floor][room];
        }

        double average = sum / 3;

        if (floor == 0 || average > highestAverage) {
            highestAverage = average;
            hottestFloorNumber = floor;
        }
    }

    cout << endl;

    cout << "Hottest Room : Floor " << hottestFloor + 1
         << ", Room " << hottestRoom + 1
         << " -> " << hottest << " C" << endl;

    cout << "Hottest Floor : Floor " << hottestFloorNumber + 1
         << " (avg " << highestAverage << " C)" << endl;

    cout << "Rooms at WARNING or above : "
         << warningCount << endl;

    return 0;
}

