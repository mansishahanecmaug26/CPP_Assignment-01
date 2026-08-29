#include <iostream>
using namespace std;

int main()
{
    int statusReg = 0b10110001;
    int controlReg = 0b00000000;
    int dataReg = 0b11001010;


    const int* regPtr1 = &statusReg;

    cout << "--- regPtr1 : const int* ---" << endl;

    cout << "Status Register : " << *regPtr1 << endl;

    int* const regPtr2 = &controlReg;

    cout << endl;
    cout << "--- regPtr2 : int* const ---" << endl;

    cout << "Before Control Register : "
         << *regPtr2 << endl;

    *regPtr2 = 100;

    cout << "After Control Register : "
         << *regPtr2 << endl;


    const int* const regPtr3 = &statusReg;

    cout << endl;
    cout << "--- regPtr3 : const int* const ---" << endl;

    cout << "Status Register : " << *regPtr3 << endl;


    return 0;
}
