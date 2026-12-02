#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        string S;
        cin >> N >> S;

        int count = 0;

        for (int i = 0; i < N - 2; i++) {
            if (S[i] == S[i + 1] && S[i] == S[i + 2]) {
                count++;
                i += 2;
            }
        }

        cout << count << endl;
    }

    return 0;
}