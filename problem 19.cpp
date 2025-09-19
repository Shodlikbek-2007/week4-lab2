#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w;

    int sign;
    if (0<w<==1)
        sign = 1;
    else if (1<w<==3)
        sign = 2;
    else if (3<w<==10)
        sign = 3;
    else if (10<w<==20)
        sign = 4;
    else if (w>20)
        sign = 5;
    else
        sign = 6;


    switch (sign) {
        case 1:
            cout << "3500" << endl;
            break;
        case 2:
            cout << "5500" << endl;
            break;
        case 3:
            cout << "8500" << endl;
            break;
        case 4:
            cout << "10500" << endl;
            break;
        case 5:
            cout << "The package cannot be shipped" << endl;
            break;
        case 6:
            cout << "Invalid input" << endl;
            break;

    }

    return 0;
}
