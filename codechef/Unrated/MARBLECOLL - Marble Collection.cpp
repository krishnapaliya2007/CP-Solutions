
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a[100];
        int mini = 101;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            mini = min(mini, a[i]);
        }

        int ans = mini;

        for (int i = 0; i < n; i++) {
            if (a[i] < 2 * mini) {
                ans += a[i];
            }
            else {
                ans += 2 * mini;
            }
        }

        cout << ans - mini << endl;
    }

    return 0;
}
