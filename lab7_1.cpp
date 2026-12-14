#include <iostream>
#include <string>
using namespace std;

int main() {
    string x;
    cout << "Create a password: ";
    cin >> x;

    int i = 0;
    int sum = 0;

    while (i < 9) {
        if (x[i] == '7') {
            int count7 = 0;
            while (i < 9 && x[i] == '7') {
                count7++;
                i++;
            }
            if (count7 == 3) {
                sum++;
            }
        } else {
            i++;
        }
    }

    if (sum >= 1) {
        cout << "Good password.\n";
    } else {
        cout << "Bad password.\n";
    }

    return 0;
}