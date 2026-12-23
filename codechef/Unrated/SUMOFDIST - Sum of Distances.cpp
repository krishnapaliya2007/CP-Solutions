
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int a, b, d;
        cin >> a >> b >> d;

        int diff = abs(a - b);

        if(d < diff) {
            cout << 0 << endl;
        }
        else if(d == diff) {
            cout << diff + 1 << endl;
        }
        else {
            if((d - diff) % 2 == 0) {
                cout << 2 << endl;
            }
            else {
                cout << 0 << endl;
            }
        }
    }

    return 0;
}
