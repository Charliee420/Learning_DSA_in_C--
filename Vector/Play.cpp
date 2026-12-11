#include <iostream>
#include <vector>
#include <variant>
#include <string>

using namespace std;

int main() {
    // Define a shorthand alias for the mixed type
    using MixedType = variant<int, bool, double, string>;

    // Initialize the vector with your exact values
    vector<MixedType> array = {
        1, 
        string("A"), 
        true, 
        3.14, 
        string("Hello")
    };

    // Print all elements
    cout << boolalpha; // Prints 'true'/'false' instead of '1'/'0'
    for (const auto& item : array) {
        visit([](const auto& val) {
            cout << val << "\n";
        }, item);
    }

    return 0;
}
