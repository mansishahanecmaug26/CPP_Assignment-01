
#include <iostream>
#include <cmath>

using namespace std;

inline double distanceBetween(double x1, double y1,
                              double x2, double y2)
{
    return sqrt(pow(x2 - x1, 2) +
                pow(y2 - y1, 2));
}

inline double toRadians(double degrees)
{
    return degrees * (M_PI / 180.0);
}

inline double clamp(double value, double minVal, double maxVal)
{
    if (value < minVal)
        return minVal;

    if (value > maxVal)
        return maxVal;

    return value;
}

inline bool isInSafeZone(double x, double y,
                         double cx, double cy,
                         double radius)
{
    return distanceBetween(x, y, cx, cy) <= radius;
}

int main()
{
    double homeX, homeY;
    double radius;

    cout << "Enter Home X coordinate: ";
    cin >> homeX;

    cout << "Enter Home Y coordinate: ";
    cin >> homeY;

    cout << "Enter Safe Zone Radius: ";
    cin >> radius;

    double x[3], y[3];

    cout << endl;
    cout << "Enter 3 waypoint coordinates:" << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << "Waypoint " << i + 1 << " X: ";
        cin >> x[i];

        cout << "Waypoint " << i + 1 << " Y: ";
        cin >> y[i];
    }

    cout << endl;
    cout << "----- Drone Navigation Report -----" << endl;

    for (int i = 0; i < 3; i++)
    {
        double distance = distanceBetween(
            homeX, homeY,
            x[i], y[i]
        );

        cout << endl;

        cout << "Waypoint " << i + 1
             << " : (" << x[i]
             << ", " << y[i] << ")" << endl;

        cout << "Distance from Home : "
             << distance << " units" << endl;

        if (isInSafeZone(
                x[i], y[i],
                homeX, homeY,
                radius))
        {
            cout << "Safe Zone : INSIDE" << endl;
        }
        else
        {
            cout << "Safe Zone : OUTSIDE" << endl;
        }
    }

    double degrees;

    cout << endl;
    cout << "Enter degrees to convert to radians: ";
    cin >> degrees;

    cout << "Radians : "
         << toRadians(degrees) << endl;

    double value, minVal, maxVal;

    cout << endl;
    cout << "Enter value for clamp: ";
    cin >> value;

    cout << "Enter minimum value: ";
    cin >> minVal;

    cout << "Enter maximum value: ";
    cin >> maxVal;

    cout << "Clamped Value : "
         << clamp(value, minVal, maxVal)
         << endl;

    return 0;
}
