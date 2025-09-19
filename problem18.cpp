#include <iostream>
using namespace std;
int main() {
    cout<<"Please enter your language: u-Uzbek, r-Russian, g-German, e-Enghisk:"<<endl;
    char lang;
    cin>>lang;
    switch (lang) {
        case 'u':
            cout<<"Assalom alaykum" <<endl;
            break;
        case 'p':
            cout<<"Privet!"<<endl;
            break;
        case 'g':
            cout<<"Halo" <<endl;
            break;
        case 'e':
            cout<<"Hello!"<<endl;
            break;
        default:
            cout<<"I don't know that language!"<<endl;
    }
}