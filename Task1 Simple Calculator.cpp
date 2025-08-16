#include <iostream>
using namespace std;

int main() {
    float x, y, ans;
    char op;

    cout << "Enter 1st number: ";
    cin >> x;

    cout << "Enter operator (+ - * /): ";
    cin >> op;

    cout << "Enter 2nd number: ";
    cin >> y;

    if (op == '+')
        ans = x + y;
    else if (op == '-')
        ans = x - y;
    else if (op == '*')
        ans = x * y;
    else if (op == '/') {
        if (y == 0) {
            cout << "can't divide by zero";
            return 0;
        }
        ans = x / y;
    }
    else {
        cout << "wrong operator";
        return 0;
    }

    cout << "Answer = " << ans;
    return 0;
}
