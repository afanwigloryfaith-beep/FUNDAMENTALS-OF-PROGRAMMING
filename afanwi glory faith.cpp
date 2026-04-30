#include <iostream>
using namespace std;
void drawDiamond(int n) {

    for (int i = 1; i <= n; i++) {
        
        for (int j = i; j < n; j++) {
            cout << " ";
        }
        for (int g = 1; g <= (2 * i - 1); g++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = n - 1; i >= 1; i--) {
        for (int j = n; j > i; j--) {
            cout << " ";
        }
        for (int g = 1; g <= (2 * i - 1); g++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter the integer : ";
    cin >> n;

    if (n <= 0) {
        cout << "enter postive integer." << endl;
        return 1;
    }

    drawDiamond(n);
    return 0;
}