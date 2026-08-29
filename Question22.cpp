#include <iostream>
#include <cmath>

using namespace std;

double computeRMS(double* signal, int n){
    double sum = 0;

    for (int i = 0; i < n; i++){
        double value = *(signal + i);

        sum = sum + (value * value);
    }
    return sqrt(sum / n);
}

void normalise(double* signal, int n){
    double maxAbs = 0;

    for (int i = 0; i < n; i++){
        double value = fabs(*(signal + i));

        if (value > maxAbs){
            maxAbs = value;
        }
    }

    if (maxAbs != 0){
        for (int i = 0; i < n; i++){
            *(signal + i) = *(signal + i) / maxAbs;
        }
    }
}

int countZeroCrossings(double* signal, int n){
    int count = 0;

    for (int i = 0; i < n - 1; i++){
        double current = *(signal + i);
        double next = *(signal + i + 1);

        if (current * next < 0){
            count++;
        }
    }
    return count;
}

void applyGain(double* signal, int n, double gainFactor){
    for (int i = 0; i < n; i++){
        *(signal + i) = *(signal + i) * gainFactor;
    }
}

void printSignal(double* signal, int n){
    for (int i = 0; i < n; i++){
        cout << *(signal + i) << " ";
    }
    cout << endl;
}

int main(){
    int n;

    cout << "Enter number of signal values: ";
    cin >> n;

    double signal[100];

    cout << "Enter " << n << " signal values:" << endl;

    for (int i = 0; i < n; i++){
        cin >> signal[i];
    }

    double gainFactor;

    cout << "Enter gain factor: ";
    cin >> gainFactor;


    cout << endl;

    cout << "Before processing : ";
    printSignal(signal, n);

    double rms = computeRMS(signal, n);

    cout << "RMS : " << rms << endl;


    int crossings = countZeroCrossings(signal, n);

    cout << "Zero Crossings : " << crossings << endl;

    normalise(signal, n);

    cout << "After normalise : ";
    printSignal(signal, n);


    applyGain(signal, n, gainFactor);

    cout << "After gain : ";
    printSignal(signal, n);

    return 0;
}
