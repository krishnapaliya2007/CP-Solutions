#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    if (A >= 35 && B >= 35 && C >= 35 && (A + B + C) >= 120) {
        cout << "PASS";
    }
    else {
        cout << "FAIL";
    }

    return 0;
}