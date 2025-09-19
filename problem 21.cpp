#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;

    switch(month) {
        case 1:
            cout << "In January there is:\n- New Year, 1 January" << endl;
            break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11:
            cout << "In this month there is no fixed holiday." << endl;
            cout << "There are also Ramadan Hayit and Kurban Hayit, "
                 << "but their dates change each year." << endl;
            break;
        case 3:
            cout << "In March there is:\n"
                 << "- International Women’s Day, 8 March\n"
                 << "- Navruz, 21 March" << endl;
            break;
        case 5:
            cout << "In May there is:\n- Day of Remembrance and Honour, 9 May" << endl;
            break;
        case 9:
            cout << "In September there is:\n- Independence Day, 1 September" << endl;
            break;
        case 10:
            cout << "In October there is:\n- Teachers’ Day, 1 October" << endl;
            break;
        case 12:
            cout << "In December there is:\n- Constitution Day, 8 December" << endl;
            break;
        default:
            cout << "Invalid month number. Please enter 1-12." << endl;
    }

    return 0;
}
