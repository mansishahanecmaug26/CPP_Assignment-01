#include <iostream>
using namespace std;

void resetSensorPairV1(int reading1, int reading2){
    int temp = reading1;
    reading1 = reading2;
    reading2 = temp;
}

void resetSensorPairV2(int& reading1, int& reading2){
    int temp = reading1;
    reading1 = reading2;
    reading2 = temp;
}

void resetSensorPairV3(int* reading1, int* reading2){
    int temp = *reading1;
    *reading1 = *reading2;
    *reading2 = temp;
}


int main(){
    int A, B;

    cout << "Enter first sensor reading: ";
    cin >> A;

    cout << "Enter second sensor reading: ";
    cin >> B;


    // ---------------------------------------
    // V1: Call by Value
    // ---------------------------------------

    cout << endl;
    cout << "--- V1: Call by Value ---" << endl;

    cout << "Before : A=" << A
         << " B=" << B << endl;

    resetSensorPairV1(A, B);

    cout << "After  : A=" << A
         << " B=" << B << endl;

    // ---------------------------------------
    // V2: Call by Reference
    // ---------------------------------------

    cout << endl;
    cout << "--- V2: Call by Reference ---" << endl;

    cout << "Before : A=" << A
         << " B=" << B << endl;

    resetSensorPairV2(A, B);

    cout << "After  : A=" << A
         << " B=" << B << endl;


    // ---------------------------------------
    // V3: Call by Pointer
    // ---------------------------------------

    cout << endl;
    cout << "--- V3: Call by Pointer ---" << endl;

    cout << "Before : A=" << A
         << " B=" << B << endl;

    resetSensorPairV3(&A, &B);

    cout << "After  : A=" << A
         << " B=" << B << endl;


    return 0;
}
