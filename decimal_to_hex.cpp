#include <iostream>
#include <string>
using namespace std;
string decimal_to_hex(int num) {
    string hex = "";
    int remainder;

    while (num > 0) {
        remainder = num % 16;
        if (remainder < 10)
            hex.push_back('0' + remainder);
        else
            hex.push_back('A' + (remainder - 10));
        num /= 16;
    }

    if (hex.empty()) hex.push_back('0');

    string reversed = "";
    for (int i = hex.size() - 1; i >= 0; --i)
        reversed.push_back(hex[i]);

    return reversed;
}

int main() {
    int value;
    char again;

    do {
        cout << "Enter an integer between 1 and 512: ";
        cin >> value;

        if (value < 1 || value > 512) {
            cout << "Invalid input. Try again.\n";
            continue;
        }

        string result = decimal_to_hex(value);
        cout << "Hexadecimal: " << result << endl;

        cout << "Do you want to convert another number? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "Program ended." << endl;
    return 0;
}
