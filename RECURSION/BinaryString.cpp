#include <iostream>
#include <string>
using namespace std;

void BinarySt(int n, int lastval, string ans) {

    if (n == 0) {
        cout << ans << endl;
        return;
    }

    // Always place 0
    BinarySt(n - 1, 0, ans + '0');

    // Place 1 only if previous digit was not 1
    if (lastval != 1) {
        BinarySt(n - 1, 1, ans + '1');
    }
}

int main() {

    string ans = "";
    BinarySt(3, 0, ans);

    return 0;
}