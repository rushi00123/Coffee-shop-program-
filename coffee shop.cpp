#include <iostream>
using namespace std;

int main() {
    int choice;
    
    cout << "===== Coffee Menu =====" << endl;
    cout << "1. Espresso - 300 Rs" << endl;
    cout << "2. Cappuccino - 450 Rs" << endl;
    cout << "3. Latte - 400 Rs" << endl;
    cout << "Choose your coffee (1-3): ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "You selected Espresso ?" << endl;
            cout << "Price: 300 Rs" << endl;
            break;

        case 2:
            cout << "You selected Cappuccino ?" << endl;
            cout << "Price: 450 Rs" << endl;
            break;

        case 3:
            cout << "You selected Latte ?" << endl;
            cout << "Price: 400 Rs" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
    }

    cout << "Thank you for visiting Coffee Shop!" << endl;

    return 0;
}