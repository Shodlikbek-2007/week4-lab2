#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w;

    int sign;
    if (0<w<=1) {
        cout << "3500" << endl;
    }
    else if (1<w<=3) {
        cout << "5500" << endl;
    }
    else if (3<w<=10) {
        cout << "8500" << endl;
    }
    else if (10<w<=20) {
        cout << "10500" << endl;
    }
    else if (w>20) {
        cout << "The package cannot be shipped" << endl;
    }
    else {
        cout << "Invalid input" << endl;
    }

    return 0;
}
