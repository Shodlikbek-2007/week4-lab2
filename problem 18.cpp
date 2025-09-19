#include <iostream>
using namespace std;

int main() {
    char lang;
    cout<<"Please enter your language: u-Uzbek, r-Russian, g-German, e-English:"<< endl;
    cin>> lang;

    switch (lang) {
        case 'u':
            cout<<"Assalomu alaykum"<<endl;
            break;
        case 'r':
            cout<<"Privet!"<< endl;
            break;
        case 'g':
            cout<<"halo"<<endl;
            break;
        case 'e':
            cout<<"Hello!"<<endl;
            break;

        default:
            cout<<"I don't know that language!"<<endl;
    }
}