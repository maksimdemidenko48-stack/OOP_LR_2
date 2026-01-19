#include <iostream>
#include "data.h"

using namespace std;

int main() {
    CData* data = new CData();
    double a, minVal, maxVal;

    cout << "Enter x value ";
    cin >> a;
    data->setA(a);
    cout << "Eneter min value: ";
    cin >> minVal;
    cout << "Enter max value: ";
    cin >> maxVal;

    if (minVal > maxVal) {
        double temp = minVal;
        minVal = maxVal;
        maxVal = temp;
    }

    cout << "\nValue x is = " << data->getA() << endl << endl;

    if (data->checkA(minVal, maxVal))
        cout << "The value is within the limit [" << minVal << "; " << maxVal << "]" << endl;
    else
        cout << "The value is outside the allowed range. [" << minVal << "; " << maxVal << "]" << endl;
 delete data;

    return 0;
}