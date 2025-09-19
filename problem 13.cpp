#include <iostream>
using namespace std;

int main() {

    char light;
    cin >> light;
    if ( light == 'g') {
        cout << "Go!" << endl;
    }
    else if ( light == 'y') {
        cout << "Get ready!" << endl;
    }
    else if ( light == 'r') {
        cout << "Stop" << endl;
    }
    else {
        cout << "Please enter a correct variable" << endl;
    }
    return 0;
}