#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int binaryToDecimal(string bin) {
    int decimal = 0;
    int power = 0;

    // Traverse from rightmost bit to left
    for (int i = bin.size() - 1; i >= 0; i--) {
        if (bin[i] == '1') {
            decimal += pow(2, power);
        }
        power++;
    }
    return decimal;
}

int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    int decimal = binaryToDecimal(binary);
    cout << "Decimal equivalent: " << decimal << endl;

    return 0;
}
