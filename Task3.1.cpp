#include <iostream>
using namespace std;

int main() {
    int value;
    cout << "Enter an integer:";
    cin >> value;
    for (int i = 1; i <= 10; i++) {
        cout << value << " * " << i << " = " << value * i << "\n";
    }
    return 0;
}
