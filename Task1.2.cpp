#include <iostream>
using namespace std;

int main() {
    char i;
    cout << "Enter the character (to stop, enter 'n')";
    cin >> i;
    while (i != 'n') {
        cout << "\nHello";
        cout << "\nEnter the character (to stop, enter 'n')";
        cin >> i;
    }
    return 0;
}
