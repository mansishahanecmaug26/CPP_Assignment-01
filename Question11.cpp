//============================================================================
// Name        : Question1.1.cpp
// Author      : Mansi Shahane
// Version     :
// Copyright   : @mansiShahane
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {

    double temperature;
    double fahrenheit;
    int statusCode;

    cout << "Enter temperature in Celsius: ";
    cin >> temperature;

    fahrenheit = (temperature * 9 / 5) + 32;

    if (temperature < 0)
        statusCode = -1;
    else if (temperature < 30)
        statusCode = 0;
    else if (temperature < 45)
        statusCode = 1;
    else if (temperature < 60)
        statusCode = 2;
    else
        statusCode = 3;

    cout << "Temperature : " << temperature << " C / "
         << fahrenheit << " F" << endl;

    switch (statusCode) {

        case -1:
            cout << "Status : SENSOR_ERROR" << endl;
            cout << "Action : Sensor fault - check wiring" << endl;
            break;

        case 0:
            cout << "Status : NORMAL" << endl;
            cout << "Action : No action required" << endl;
            break;

        case 1:
            cout << "Status : WARNING" << endl;
            cout << "Action : Alert sent to supervisor" << endl;
            break;

        case 2:
            cout << "Status : CRITICAL" << endl;
            cout << "Action : Cooling system triggered" << endl;
            break;

        case 3:
            cout << "Status : SHUTDOWN" << endl;
            cout << "Action : Emergency shutdown initiated" << endl;
            break;
    }

    cout << "Reading : "
         << (temperature > 25 ? "Above Average" : "Below Average")
         << endl;

    return 0;
}
