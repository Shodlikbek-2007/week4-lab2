#include <iostream>
using namespace std;

int main() {
    int x;
    int y;
    int z;

    cin >>x, y, z;
    cout << "Enter today's day" << y << endl;
    cout << "Enter the number of days elapced since today" << z << endl;

    x=z+y

    if (x==1) {
        cout << "Monday" << endl;
    }
    else if (x==2) {
        cout << "Tuesday" << endl;
    }
    else if (x==3) {
        cout << "Wednesday" << endl;
    }
    else if (x==4) {
        cout << "Thursday" << endl;
    }
    else if (x==5) {
        cout << "Friday" << endl;
    }
    else if (x==6) {
        cout << "Saturday" << endl;
    }
    else if (x==0) {
        cout << "Sunday" << endl;
    }
    else if (x>6 && x<0 ) {
        cout << "There is no such weekday" << endl;
    }
    else if (y==1) {
        cout << "Monday" << endl;
    }
    else if (y==2) {
        cout << "Tuesday" << endl;
    }
    else if (y==3) {
        cout << "Wednesday" << endl;
    }
    else if (y==4) {
        cout << "Thursday" << endl;
    }
    else if (y==5) {
        cout << "Friday" << endl;
    }
    else if (y==6) {
        cout << "Saturday" << endl;
    }
    else if (y==0) {
        cout << "Sunday" << endl;
    }
    else {
        cout << "There is no such weekday" << endl;
    }
    return 0;
}