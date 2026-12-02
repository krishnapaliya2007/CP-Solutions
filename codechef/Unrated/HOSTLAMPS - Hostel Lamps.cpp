#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        int a[105] = {0};

        for (int k = 1; k <= N; k++) {

            // Toggle all multiples of k
            for (int j = k; j <= N; j += k) {
                a[j] = !a[j];
            }

            // Toggle next lamp if current lamp is ON
            if (a[k] == 1 && k + 1 <= N) {
                a[k + 1] = !a[k + 1];
            }
        }

        int count = 0;

        for (int i = 1; i <= N; i++) {
            if (a[i] == 1) {
                count++;
            }
        }

        cout << count << endl;
    }

    return 0;
}