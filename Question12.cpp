
#include <iostream>
using namespace std;

int main() {

    int n;
    double temp[100];

    int errors = 0;
    int normal = 0, warning = 0, critical = 0, shutdown = 0;

    cout << "Enter number of readings: ";
    cin >> n;

    // Read temperatures
    for (int i = 0; i < n; i++) {
        cin >> temp[i];
    }

    // Print valid readings and count errors
    cout << "Valid readings : ";

    for (int i = 0; i < n; i++) {

        if (temp[i] < 0) {
            errors++;
            continue;
        }

        cout << temp[i] << " ";
    }

    cout << endl;
    cout << "Skipped (errors) : " << errors << endl;


    for (int i = 0; i < n; i++) {

        if (temp[i] >= 45) {
            cout << "First CRITICAL : Index " << i
                 << " -> " << temp[i] << " C" << endl;
            break;
        }
    }


    double min, max, sum = 0;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (temp[i] >= 0) {
            min = max = temp[i];
            break;
        }
    }

    for (int i = 0; i < n; i++) {

        if (temp[i] < 0)
            continue;

        sum = sum + temp[i];
        count++;

        if (temp[i] < min)
            min = temp[i];

        if (temp[i] > max)
            max = temp[i];

        if (temp[i] < 30)
            normal++;
        else if (temp[i] < 45)
            warning++;
        else if (temp[i] < 60)
            critical++;
        else
            shutdown++;
    }

    double average = sum / count;

    cout << "Min : " << min << " C ";
    cout << "Max : " << max << " C ";
    cout << "Avg : " << average << " C" << endl;

    cout << "Normal: " << normal << endl;
    cout << "Warning: " << warning << endl;
    cout << "Critical: " << critical << endl;
    cout << "Shutdown: " << shutdown << endl;

    return 0;
}

