#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w; // Input the weight

    // Check if w is even AND w is greater than 2
    if (w % 2 == 0 && w > 2) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
